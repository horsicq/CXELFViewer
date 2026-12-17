# CXELFViewer

Viewer for ELF executables, shared libraries and object files. Read-only; the file is never changed.

| Program | Use |
|---|---|
| `cxelfviewer` | console |
| `cxelfviewer-tui` | terminal window |
| `cxelfviewer-gui` | desktop window |

## What it shows

- ELF header, sections and program headers, each with its data.
- Interpreter, dynamic tags, libraries, run paths.
- Symbols, relocations, notes, symbol versions.
- DWARF debug information, entry point, overlay.

Every file also gets the common pages: memory map, imports, exports, resources,
symbols, strings, entropy, hashes, hex, disassembly and structures.
A file of another format opens with the common pages only.

## Console

```
cxelfviewer --info program.elf
cxelfviewer --list program.elf
cxelfviewer --show "ELF header" program.elf
cxelfviewer --disasm entry program.elf
cxelfviewer --extract "ELF header" -o out.bin program.elf
```

Add `--json` for JSON output. `--help` lists all options.

Exit codes: 0 ok, 1 not a ELF file, 2 wrong options, 3 read or page error.

## Windows

Page tree on the left, selected page on the right. Open a file with Ctrl+O,
by drag and drop, or on the command line.

| Key | Action |
|---|---|
| Ctrl+O / Ctrl+R | open / recent files |
| F5 | reload |
| Ctrl+F, F3 | find |
| Ctrl+H / Ctrl+D | hex / disassembly of the selected row |
| Ctrl+S | save the selected bytes |
| Ctrl+Q | quit |

## Build

For a Git checkout, run `git submodule update --init` before configuring.

Needs CMake 3.21+ and the sibling `_mylibs` folders.

```
cmake --preset windows-msvc-x64
cmake --build --preset windows-msvc-x64
ctest --preset windows-msvc-x64
```

Or use `build.bat test` (MSVC) or `build_mingw.bat test` (MinGW) in
`F:\ownCloud_build\CXELFViewer`.

## Tests

The tests in `private_tests` use 222 files built with zig for six architectures (`testfiles/build_corpus.py` in the build folder). They check the pages against an
independent reader, run every console option, open damaged copies, and walk
every page in the GUI and TUI.

License: MIT.
