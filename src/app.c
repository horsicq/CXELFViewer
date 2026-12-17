/* Copyright (c) 2026 hors<horsicq@gmail.com>. SPDX-License-Identifier: MIT */
#include "app.h"

const xxfv_app cxelfviewer_app = {
    "CXELFViewer", "cxelfviewer", CXELFVIEWER_VERSION, "ELF viewer", "elf",
    "Pages: ELF header, sections and programs with header and data pages,\n"
    "interpreter, dynamic tags, libraries, paths, strings, symbols, relocations,\n"
    "notes, typed metadata, DWARF, core registers, entry point and overlay;\n"
    "and the generic pages (memory map, imports,\n"
    "exports, resources, symbols, strings, entropy, hashes, hex, disassembly,\n"
    "structures). A file that is not ELF opens with the generic pages."};
