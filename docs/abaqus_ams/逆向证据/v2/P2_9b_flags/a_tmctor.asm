0x18002ba00: MOV byte ptr [RSP + 0x20], R9B
0x18002ba05: MOV byte ptr [RSP + 0x18], R8B
0x18002ba0a: MOV qword ptr [RSP + 0x8], RCX
0x18002ba0f: PUSH RBP
0x18002ba10: PUSH RSI
0x18002ba11: PUSH RDI
0x18002ba12: PUSH R12
0x18002ba14: PUSH R13
0x18002ba16: PUSH R14
0x18002ba18: PUSH R15
0x18002ba1a: MOV RBP, RSP
0x18002ba1d: SUB RSP, 0x30
0x18002ba21: MOV qword ptr [RBP + -0x10], -0x2
0x18002ba29: MOV qword ptr [RSP + 0x78], RBX
0x18002ba2e: MOV RBX, RCX
0x18002ba31: MOV RSI, qword ptr [RBP + 0xd8]
0x18002ba38: MOV EAX, dword ptr [RSI + 0xc]
0x18002ba3b: MOV dword ptr [RCX], EAX
0x18002ba3d: MOV RDI, qword ptr [RBP + 0xe0]
0x18002ba44: MOV EAX, dword ptr [RDI + 0x10c]
0x18002ba4a: MOV dword ptr [RCX + 0x4], EAX
0x18002ba4d: MOV EAX, dword ptr [RDI + 0x110]
0x18002ba53: MOV dword ptr [RCX + 0x8], EAX
0x18002ba56: XOR R13D, R13D
0x18002ba59: MOV dword ptr [RCX + 0xc], R13D
0x18002ba5d: MOV dword ptr [RCX + 0x10], EDX
0x18002ba60: MOV dword ptr [RCX + 0x14], 0x1
0x18002ba67: MOV RAX, qword ptr [RBP + 0xc0]
0x18002ba6e: MOV qword ptr [RCX + 0x18], RAX
0x18002ba72: MOV RAX, qword ptr [RBP + 0xc8]
0x18002ba79: MOV qword ptr [RCX + 0x20], RAX
0x18002ba7d: MOV RAX, qword ptr [RBP + 0xa0]
0x18002ba84: MOV qword ptr [RCX + 0x28], RAX
0x18002ba88: MOV RAX, qword ptr [RBP + 0xa8]
0x18002ba8f: MOV qword ptr [RCX + 0x30], RAX
0x18002ba93: MOV RAX, qword ptr [RBP + 0xb0]
0x18002ba9a: MOV qword ptr [RCX + 0x38], RAX
0x18002ba9e: MOV RAX, qword ptr [RBP + 0xb8]
0x18002baa5: MOV qword ptr [RCX + 0x40], RAX
0x18002baa9: MOV dword ptr [RCX + 0x48], 0x36
0x18002bab0: MOV dword ptr [RCX + 0x58], R13D
0x18002bab4: MOV qword ptr [RCX + 0x68], R13
0x18002bab8: MOV RAX, qword ptr [RBP + 0xd0]
0x18002babf: MOV qword ptr [RCX + 0x70], RAX
0x18002bac3: MOV qword ptr [RCX + 0x78], RSI
0x18002bac7: MOV qword ptr [RCX + 0x80], RDI
0x18002bace: MOV RAX, qword ptr [RDI + 0x50]
0x18002bad2: MOV qword ptr [RCX + 0x88], RAX
0x18002bad9: MOV ECX, 0x1c0
0x18002bade: CALL 0x18015d4ee
0x18002bae3: MOV qword ptr [RBX + 0x60], RAX
0x18002bae7: MOV qword ptr [RAX], R13
0x18002baea: LEA ECX, [R13 + 0x48]
0x18002baee: CALL 0x18015d4d0
0x18002baf3: MOV RCX, RAX
0x18002baf6: MOV qword ptr [RBP + 0xd8], RAX
0x18002bafd: LEA RAX, [0x180166128]
0x18002bb04: MOV R14, qword ptr [RBP + 0xe8]
0x18002bb0b: MOV R12D, dword ptr [RBP + 0x60]
0x18002bb0f: LEA R15D, [R12 + 0x1]
0x18002bb14: TEST RCX, RCX
0x18002bb17: JZ 0x18002bb6c
0x18002bb19: MOV qword ptr [RCX], RAX
0x18002bb1c: MOV EAX, R15D
0x18002bb1f: IMUL EAX, R12D
0x18002bb23: CDQ
0x18002bb24: SUB EAX, EDX
0x18002bb26: SAR EAX, 0x1
0x18002bb28: MOV dword ptr [RCX + 0x8], EAX
0x18002bb2b: MOV dword ptr [RCX + 0xc], R13D
0x18002bb2f: MOV R13D, dword ptr [RBP + 0x80]
0x18002bb36: MOV dword ptr [RCX + 0x10], R13D
0x18002bb3a: MOV dword ptr [RCX + 0x14], 0xffffffff
0x18002bb41: MOV dword ptr [RCX + 0x18], 0xffffffff
0x18002bb48: XOR EAX, EAX
0x18002bb4a: MOV dword ptr [RCX + 0x1c], EAX
0x18002bb4d: MOV dword ptr [RCX + 0x20], EAX
0x18002bb50: MOV qword ptr [RCX + 0x28], RAX
0x18002bb54: MOV qword ptr [RCX + 0x30], RSI
0x18002bb58: MOV qword ptr [RCX + 0x38], RDI
0x18002bb5c: MOV qword ptr [RCX + 0x40], R14
0x18002bb60: LEA RAX, [0x180166148]
0x18002bb67: MOV qword ptr [RCX], RAX
0x18002bb6a: JMP 0x18002bb76
0x18002bb6c: MOV RCX, R13
0x18002bb6f: MOV R13D, dword ptr [RBP + 0x80]
0x18002bb76: MOV RAX, qword ptr [RBX + 0x60]
0x18002bb7a: MOV qword ptr [RAX + 0x8], RCX
0x18002bb7e: MOV ECX, 0x48
0x18002bb83: CALL 0x18015d4d0
0x18002bb88: MOV RCX, RAX
0x18002bb8b: MOV qword ptr [RBP + 0xd8], RAX
0x18002bb92: TEST RAX, RAX
0x18002bb95: JZ 0x18002bbe9
0x18002bb97: LEA RAX, [0x180166128]
0x18002bb9e: MOV qword ptr [RCX], RAX
0x18002bba1: IMUL R15D, R12D
0x18002bba5: MOV EAX, R15D
0x18002bba8: CDQ
0x18002bba9: SUB EAX, EDX
0x18002bbab: SAR EAX, 0x1
0x18002bbad: MOV dword ptr [RCX + 0x8], EAX
0x18002bbb0: XOR EAX, EAX
0x18002bbb2: MOV dword ptr [RCX + 0xc], EAX
0x18002bbb5: MOV dword ptr [RCX + 0x10], R13D
0x18002bbb9: MOV dword ptr [RCX + 0x14], 0xffffffff
0x18002bbc0: MOV dword ptr [RCX + 0x18], 0xffffffff
0x18002bbc7: MOV dword ptr [RCX + 0x1c], EAX
0x18002bbca: MOV dword ptr [RCX + 0x20], EAX
0x18002bbcd: MOV qword ptr [RCX + 0x28], RAX
0x18002bbd1: MOV qword ptr [RCX + 0x30], RSI
0x18002bbd5: MOV qword ptr [RCX + 0x38], RDI
0x18002bbd9: MOV qword ptr [RCX + 0x40], R14
0x18002bbdd: LEA RAX, [0x180166168]
0x18002bbe4: MOV qword ptr [RCX], RAX
0x18002bbe7: JMP 0x18002bbef
0x18002bbe9: XOR ECX, ECX
0x18002bbeb: IMUL R15D, R12D
0x18002bbef: MOV RAX, qword ptr [RBX + 0x60]
0x18002bbf3: MOV qword ptr [RAX + 0x10], RCX
0x18002bbf7: MOV ECX, 0x48
0x18002bbfc: CALL 0x18015d4d0
0x18002bc01: MOV RCX, RAX
0x18002bc04: MOV qword ptr [RBP + 0xd8], RAX
0x18002bc0b: TEST RAX, RAX
0x18002bc0e: JZ 0x18002bc61
0x18002bc10: LEA RAX, [0x180166128]
0x18002bc17: MOV qword ptr [RCX], RAX
0x18002bc1a: MOV EAX, R15D
0x18002bc1d: CDQ
0x18002bc1e: SUB EAX, EDX
0x18002bc20: SAR EAX, 0x1
0x18002bc22: MOV dword ptr [RCX + 0x8], EAX
0x18002bc25: XOR EAX, EAX
0x18002bc27: MOV dword ptr [RCX + 0xc], EAX
0x18002bc2a: MOV dword ptr [RCX + 0x10], 0x1
0x18002bc31: MOV dword ptr [RCX + 0x14], 0xffffffff
0x18002bc38: MOV dword ptr [RCX + 0x18], 0xffffffff
0x18002bc3f: MOV dword ptr [RCX + 0x1c], EAX
0x18002bc42: MOV dword ptr [RCX + 0x20], EAX
0x18002bc45: MOV qword ptr [RCX + 0x28], RAX
0x18002bc49: MOV qword ptr [RCX + 0x30], RSI
0x18002bc4d: MOV qword ptr [RCX + 0x38], RDI
0x18002bc51: MOV qword ptr [RCX + 0x40], R14
0x18002bc55: LEA RAX, [0x180166188]
0x18002bc5c: MOV qword ptr [RCX], RAX
0x18002bc5f: JMP 0x18002bc63
0x18002bc61: XOR ECX, ECX
0x18002bc63: MOV RAX, qword ptr [RBX + 0x60]
0x18002bc67: MOV qword ptr [RAX + 0x18], RCX
0x18002bc6b: MOV ECX, 0x48
0x18002bc70: CALL 0x18015d4d0
0x18002bc75: MOV RCX, RAX
0x18002bc78: MOV qword ptr [RBP + 0xd8], RAX
0x18002bc7f: TEST RAX, RAX
0x18002bc82: JZ 0x18002bcd5
0x18002bc84: LEA RAX, [0x180166128]
0x18002bc8b: MOV qword ptr [RCX], RAX
0x18002bc8e: MOV EAX, R15D
0x18002bc91: CDQ
0x18002bc92: SUB EAX, EDX
0x18002bc94: SAR EAX, 0x1
0x18002bc96: MOV dword ptr [RCX + 0x8], EAX
0x18002bc99: XOR EAX, EAX
0x18002bc9b: MOV dword ptr [RCX + 0xc], EAX
0x18002bc9e: MOV dword ptr [RCX + 0x10], 0x2
0x18002bca5: MOV dword ptr [RCX + 0x14], 0xffffffff
0x18002bcac: MOV dword ptr [RCX + 0x18], 0xffffffff
0x18002bcb3: MOV dword ptr [RCX + 0x1c], EAX
0x18002bcb6: MOV dword ptr [RCX + 0x20], EAX
0x18002bcb9: MOV qword ptr [RCX + 0x28], RAX
0x18002bcbd: MOV qword ptr [RCX + 0x30], RSI
0x18002bcc1: MOV qword ptr [RCX + 0x38], RDI
0x18002bcc5: MOV qword ptr [RCX + 0x40], R14
0x18002bcc9: LEA RAX, [0x1801661a8]
0x18002bcd0: MOV qword ptr [RCX], RAX
0x18002bcd3: JMP 0x18002bcd7
0x18002bcd5: XOR ECX, ECX
0x18002bcd7: MOV RAX, qword ptr [RBX + 0x60]
0x18002bcdb: MOV qword ptr [RAX + 0x20], RCX
0x18002bcdf: MOV ECX, 0x48
0x18002bce4: CALL 0x18015d4d0
0x18002bce9: MOV RCX, RAX
0x18002bcec: MOV qword ptr [RBP + 0xd8], RAX
0x18002bcf3: TEST RAX, RAX
0x18002bcf6: JZ 0x18002bd45
0x18002bcf8: LEA RAX, [0x180166128]
0x18002bcff: MOV qword ptr [RCX], RAX
0x18002bd02: MOV dword ptr [RCX + 0x8], 0x1
0x18002bd09: XOR EAX, EAX
0x18002bd0b: MOV dword ptr [RCX + 0xc], EAX
0x18002bd0e: MOV dword ptr [RCX + 0x10], 0x2
0x18002bd15: MOV dword ptr [RCX + 0x14], 0xffffffff
0x18002bd1c: MOV dword ptr [RCX + 0x18], 0xffffffff
0x18002bd23: MOV dword ptr [RCX + 0x1c], EAX
0x18002bd26: MOV dword ptr [RCX + 0x20], EAX
0x18002bd29: MOV qword ptr [RCX + 0x28], RAX
0x18002bd2d: MOV qword ptr [RCX + 0x30], RSI
0x18002bd31: MOV qword ptr [RCX + 0x38], RDI
0x18002bd35: MOV qword ptr [RCX + 0x40], R14
0x18002bd39: LEA RAX, [0x1801661c8]
0x18002bd40: MOV qword ptr [RCX], RAX
0x18002bd43: JMP 0x18002bd47
0x18002bd45: XOR ECX, ECX
0x18002bd47: MOV RAX, qword ptr [RBX + 0x60]
0x18002bd4b: MOV qword ptr [RAX + 0x28], RCX
0x18002bd4f: MOV ECX, 0x48
0x18002bd54: CALL 0x18015d4d0
0x18002bd59: MOV RCX, RAX
0x18002bd5c: MOV qword ptr [RBP + 0xd8], RAX
0x18002bd63: TEST RAX, RAX
0x18002bd66: JZ 0x18002bdb5
0x18002bd68: LEA RAX, [0x180166128]
0x18002bd6f: MOV qword ptr [RCX], RAX
0x18002bd72: MOV dword ptr [RCX + 0x8], 0x1
0x18002bd79: XOR EDX, EDX
0x18002bd7b: MOV dword ptr [RCX + 0xc], EDX
0x18002bd7e: LEA EAX, [R13 + 0x1]
0x18002bd82: MOV dword ptr [RCX + 0x10], EAX
0x18002bd85: MOV dword ptr [RCX + 0x14], 0xffffffff
0x18002bd8c: MOV dword ptr [RCX + 0x18], 0xffffffff
0x18002bd93: MOV dword ptr [RCX + 0x1c], EDX
0x18002bd96: MOV dword ptr [RCX + 0x20], EDX
0x18002bd99: MOV qword ptr [RCX + 0x28], RDX
0x18002bd9d: MOV qword ptr [RCX + 0x30], RSI
0x18002bda1: MOV qword ptr [RCX + 0x38], RDI
0x18002bda5: MOV qword ptr [RCX + 0x40], R14
0x18002bda9: LEA RAX, [0x1801661e8]
0x18002bdb0: MOV qword ptr [RCX], RAX
0x18002bdb3: JMP 0x18002bdb7
0x18002bdb5: XOR ECX, ECX
0x18002bdb7: MOV RAX, qword ptr [RBX + 0x60]
0x18002bdbb: MOV qword ptr [RAX + 0x30], RCX
0x18002bdbf: MOV ECX, 0x48
0x18002bdc4: CALL 0x18015d4d0
0x18002bdc9: MOV R8, RAX
0x18002bdcc: MOV qword ptr [RBP + 0xd8], RAX
0x18002bdd3: TEST RAX, RAX
0x18002bdd6: JZ 0x18002be30
0x18002bdd8: LEA RAX, [0x180166128]
0x18002bddf: MOV qword ptr [R8], RAX
0x18002bde2: MOV EAX, R15D
0x18002bde5: CDQ
0x18002bde6: SUB EAX, EDX
0x18002bde8: SAR EAX, 0x1
0x18002bdea: MOV dword ptr [R8 + 0x8], EAX
0x18002bdee: XOR EAX, EAX
0x18002bdf0: MOV dword ptr [R8 + 0xc], EAX
0x18002bdf4: MOV dword ptr [R8 + 0x10], 0x1
0x18002bdfc: MOV dword ptr [R8 + 0x14], 0xffffffff
0x18002be04: MOV dword ptr [R8 + 0x18], 0xffffffff
0x18002be0c: MOV dword ptr [R8 + 0x1c], EAX
0x18002be10: MOV dword ptr [R8 + 0x20], EAX
0x18002be14: MOV qword ptr [R8 + 0x28], RAX
0x18002be18: MOV qword ptr [R8 + 0x30], RSI
0x18002be1c: MOV qword ptr [R8 + 0x38], RDI
0x18002be20: MOV qword ptr [R8 + 0x40], R14
0x18002be24: LEA RAX, [0x180166208]
0x18002be2b: MOV qword ptr [R8], RAX
0x18002be2e: JMP 0x18002be33
0x18002be30: XOR R8D, R8D
0x18002be33: MOV RCX, qword ptr [RBX + 0x60]
0x18002be37: MOV qword ptr [RCX + 0x38], R8
0x18002be3b: MOV ECX, 0x48
0x18002be40: CALL 0x18015d4d0
0x18002be45: MOV RCX, RAX
0x18002be48: MOV qword ptr [RBP + 0xd8], RAX
0x18002be4f: TEST RAX, RAX
0x18002be52: JZ 0x18002bea9
0x18002be54: LEA RAX, [0x180166128]
0x18002be5b: MOV qword ptr [RCX], RAX
0x18002be5e: MOV EAX, R15D
0x18002be61: CDQ
0x18002be62: SUB EAX, EDX
0x18002be64: SAR EAX, 0x1
0x18002be66: MOV dword ptr [RCX + 0x8], EAX
0x18002be69: XOR R15D, R15D
0x18002be6c: MOV dword ptr [RCX + 0xc], R15D
0x18002be70: MOV dword ptr [RCX + 0x10], 0x4
0x18002be77: MOV dword ptr [RCX + 0x14], 0xffffffff
0x18002be7e: MOV dword ptr [RCX + 0x18], 0xffffffff
0x18002be85: MOV dword ptr [RCX + 0x1c], R15D
0x18002be89: MOV dword ptr [RCX + 0x20], R15D
0x18002be8d: MOV qword ptr [RCX + 0x28], R15
0x18002be91: MOV qword ptr [RCX + 0x30], RSI
0x18002be95: MOV qword ptr [RCX + 0x38], RDI
0x18002be99: MOV qword ptr [RCX + 0x40], R14
0x18002be9d: LEA RAX, [0x180166228]
0x18002bea4: MOV qword ptr [RCX], RAX
0x18002bea7: JMP 0x18002beaf
0x18002bea9: XOR R15D, R15D
0x18002beac: MOV ECX, R15D
0x18002beaf: MOV RAX, qword ptr [RBX + 0x60]
0x18002beb3: MOV qword ptr [RAX + 0x40], RCX
0x18002beb7: MOV ECX, 0x48
0x18002bebc: CALL 0x18015d4d0
0x18002bec1: MOV RCX, RAX
0x18002bec4: MOV qword ptr [RBP + 0xd8], RAX
0x18002becb: TEST RAX, RAX
0x18002bece: JZ 0x18002bf1e
0x18002bed0: LEA RAX, [0x180166128]
0x18002bed7: MOV qword ptr [RCX], RAX
0x18002beda: MOV dword ptr [RCX + 0x8], 0x1
0x18002bee1: MOV dword ptr [RCX + 0xc], R15D
0x18002bee5: MOV dword ptr [RCX + 0x10], 0x1
0x18002beec: MOV dword ptr [RCX + 0x14], 0xffffffff
0x18002bef3: MOV dword ptr [RCX + 0x18], 0xffffffff
0x18002befa: MOV dword ptr [RCX + 0x1c], R15D
0x18002befe: MOV dword ptr [RCX + 0x20], R15D
0x18002bf02: MOV qword ptr [RCX + 0x28], R15
0x18002bf06: MOV qword ptr [RCX + 0x30], RSI
0x18002bf0a: MOV qword ptr [RCX + 0x38], RDI
0x18002bf0e: MOV qword ptr [RCX + 0x40], R14
0x18002bf12: LEA RAX, [0x180166248]
0x18002bf19: MOV qword ptr [RCX], RAX
0x18002bf1c: JMP 0x18002bf21
0x18002bf1e: MOV RCX, R15
0x18002bf21: MOV RAX, qword ptr [RBX + 0x60]
0x18002bf25: MOV qword ptr [RAX + 0x48], RCX
0x18002bf29: MOV ECX, 0x48
0x18002bf2e: CALL 0x18015d4d0
0x18002bf33: MOV RCX, RAX
0x18002bf36: MOV qword ptr [RBP + 0xd8], RAX
0x18002bf3d: TEST RAX, RAX
0x18002bf40: JZ 0x18002bf90
0x18002bf42: LEA RAX, [0x180166128]
0x18002bf49: MOV qword ptr [RCX], RAX
0x18002bf4c: MOV dword ptr [RCX + 0x8], 0x1
0x18002bf53: MOV dword ptr [RCX + 0xc], R15D
0x18002bf57: LEA EAX, [R13 + 0x1]
0x18002bf5b: MOV dword ptr [RCX + 0x10], EAX
0x18002bf5e: MOV dword ptr [RCX + 0x14], 0xffffffff
0x18002bf65: MOV dword ptr [RCX + 0x18], 0xffffffff
0x18002bf6c: MOV dword ptr [RCX + 0x1c], R15D
0x18002bf70: MOV dword ptr [RCX + 0x20], R15D
0x18002bf74: MOV qword ptr [RCX + 0x28], R15
0x18002bf78: MOV qword ptr [RCX + 0x30], RSI
0x18002bf7c: MOV qword ptr [RCX + 0x38], RDI
0x18002bf80: MOV qword ptr [RCX + 0x40], R14
0x18002bf84: LEA RAX, [0x180166268]
0x18002bf8b: MOV qword ptr [RCX], RAX
0x18002bf8e: JMP 0x18002bf93
0x18002bf90: MOV RCX, R15
0x18002bf93: MOV RAX, qword ptr [RBX + 0x60]
0x18002bf97: MOV qword ptr [RAX + 0x50], RCX
0x18002bf9b: MOV ECX, 0x48
0x18002bfa0: CALL 0x18015d4d0
0x18002bfa5: MOV RCX, RAX
0x18002bfa8: MOV qword ptr [RBP + 0xd8], RAX
0x18002bfaf: LEA R13, [0x180166128]
0x18002bfb6: TEST RAX, RAX
0x18002bfb9: JZ 0x18002bfff
0x18002bfbb: MOV qword ptr [RAX], R13
0x18002bfbe: MOV dword ptr [RAX + 0x8], R15D
0x18002bfc2: MOV dword ptr [RAX + 0xc], R15D
0x18002bfc6: MOV dword ptr [RAX + 0x10], 0x1
0x18002bfcd: MOV dword ptr [RAX + 0x14], 0xffffffff
0x18002bfd4: MOV dword ptr [RAX + 0x18], 0xffffffff
0x18002bfdb: MOV dword ptr [RAX + 0x1c], R15D
0x18002bfdf: MOV dword ptr [RAX + 0x20], R15D
0x18002bfe3: MOV qword ptr [RAX + 0x28], R15
0x18002bfe7: MOV qword ptr [RAX + 0x30], RSI
0x18002bfeb: MOV qword ptr [RAX + 0x38], RDI
0x18002bfef: MOV qword ptr [RAX + 0x40], R14
0x18002bff3: LEA RAX, [0x180166288]
0x18002bffa: MOV qword ptr [RCX], RAX
0x18002bffd: JMP 0x18002c002
0x18002bfff: MOV RCX, R15
0x18002c002: MOV RAX, qword ptr [RBX + 0x60]
0x18002c006: MOV qword ptr [RAX + 0x58], RCX
0x18002c00a: MOV ECX, 0x48
0x18002c00f: CALL 0x18015d4d0
0x18002c014: MOV RCX, RAX
0x18002c017: MOV qword ptr [RBP + 0xd8], RAX
0x18002c01e: TEST RAX, RAX
0x18002c021: JZ 0x18002c067
0x18002c023: MOV qword ptr [RAX], R13
0x18002c026: MOV dword ptr [RAX + 0x8], R15D
0x18002c02a: MOV dword ptr [RAX + 0xc], R15D
0x18002c02e: MOV dword ptr [RAX + 0x10], 0x1
0x18002c035: MOV dword ptr [RAX + 0x14], 0xffffffff
0x18002c03c: MOV dword ptr [RAX + 0x18], 0xffffffff
0x18002c043: MOV dword ptr [RAX + 0x1c], R15D
0x18002c047: MOV dword ptr [RAX + 0x20], R15D
0x18002c04b: MOV qword ptr [RAX + 0x28], R15
0x18002c04f: MOV qword ptr [RAX + 0x30], RSI
0x18002c053: MOV qword ptr [RAX + 0x38], RDI
0x18002c057: MOV qword ptr [RAX + 0x40], R14
0x18002c05b: LEA RAX, [0x1801662a8]
0x18002c062: MOV qword ptr [RCX], RAX
0x18002c065: JMP 0x18002c06a
0x18002c067: MOV RCX, R15
0x18002c06a: MOV RAX, qword ptr [RBX + 0x60]
0x18002c06e: MOV qword ptr [RAX + 0x60], RCX
0x18002c072: MOV ECX, 0x48
0x18002c077: CALL 0x18015d4d0
0x18002c07c: MOV RCX, RAX
0x18002c07f: MOV qword ptr [RBP + 0xd8], RAX
0x18002c086: TEST RAX, RAX
0x18002c089: JZ 0x18002c0d2
0x18002c08b: MOV qword ptr [RAX], R13
0x18002c08e: MOV dword ptr [RAX + 0x8], 0x1
0x18002c095: MOV dword ptr [RAX + 0xc], R15D
0x18002c099: MOV dword ptr [RAX + 0x10], 0x3
0x18002c0a0: MOV dword ptr [RAX + 0x14], 0xffffffff
0x18002c0a7: MOV dword ptr [RAX + 0x18], 0xffffffff
0x18002c0ae: MOV dword ptr [RAX + 0x1c], R15D
0x18002c0b2: MOV dword ptr [RAX + 0x20], R15D
0x18002c0b6: MOV qword ptr [RAX + 0x28], R15
0x18002c0ba: MOV qword ptr [RAX + 0x30], RSI
0x18002c0be: MOV qword ptr [RAX + 0x38], RDI
0x18002c0c2: MOV qword ptr [RAX + 0x40], R14
0x18002c0c6: LEA RAX, [0x1801662c8]
0x18002c0cd: MOV qword ptr [RCX], RAX
0x18002c0d0: JMP 0x18002c0d5
0x18002c0d2: MOV RCX, R15
0x18002c0d5: MOV RAX, qword ptr [RBX + 0x60]
0x18002c0d9: MOV qword ptr [RAX + 0x68], RCX
0x18002c0dd: MOV ECX, 0x48
0x18002c0e2: CALL 0x18015d4d0
0x18002c0e7: MOV RCX, RAX
0x18002c0ea: MOV qword ptr [RBP + 0xd8], RAX
0x18002c0f1: TEST RAX, RAX
0x18002c0f4: JZ 0x18002c13d
0x18002c0f6: MOV qword ptr [RAX], R13
0x18002c0f9: MOV dword ptr [RAX + 0x8], 0x1
0x18002c100: MOV dword ptr [RAX + 0xc], R15D
0x18002c104: MOV dword ptr [RAX + 0x10], 0x6
0x18002c10b: MOV dword ptr [RAX + 0x14], 0xffffffff
0x18002c112: MOV dword ptr [RAX + 0x18], 0xffffffff
0x18002c119: MOV dword ptr [RAX + 0x1c], R15D
0x18002c11d: MOV dword ptr [RAX + 0x20], R15D
0x18002c121: MOV qword ptr [RAX + 0x28], R15
0x18002c125: MOV qword ptr [RAX + 0x30], RSI
0x18002c129: MOV qword ptr [RAX + 0x38], RDI
0x18002c12d: MOV qword ptr [RAX + 0x40], R14
0x18002c131: LEA RAX, [0x1801662e8]
0x18002c138: MOV qword ptr [RCX], RAX
0x18002c13b: JMP 0x18002c140
0x18002c13d: MOV RCX, R15
0x18002c140: MOV RAX, qword ptr [RBX + 0x60]
0x18002c144: MOV qword ptr [RAX + 0x70], RCX
0x18002c148: MOV ECX, 0x48
0x18002c14d: CALL 0x18015d4d0
0x18002c152: MOV RCX, RAX
0x18002c155: MOV qword ptr [RBP + 0xd8], RAX
0x18002c15c: MOV R13D, dword ptr [RBP + 0x68]
0x18002c160: TEST RAX, RAX
0x18002c163: JZ 0x18002c1b0
0x18002c165: LEA RAX, [0x180166128]
0x18002c16c: MOV qword ptr [RCX], RAX
0x18002c16f: MOV dword ptr [RCX + 0x8], R13D
0x18002c173: MOV dword ptr [RCX + 0xc], R15D
0x18002c177: MOV dword ptr [RCX + 0x10], 0x1
0x18002c17e: MOV dword ptr [RCX + 0x14], 0xffffffff
0x18002c185: MOV dword ptr [RCX + 0x18], 0xffffffff
0x18002c18c: MOV dword ptr [RCX + 0x1c], R15D
0x18002c190: MOV dword ptr [RCX + 0x20], R15D
0x18002c194: MOV qword ptr [RCX + 0x28], R15
0x18002c198: MOV qword ptr [RCX + 0x30], RSI
0x18002c19c: MOV qword ptr [RCX + 0x38], RDI
0x18002c1a0: MOV qword ptr [RCX + 0x40], R14
0x18002c1a4: LEA RAX, [0x180166308]
0x18002c1ab: MOV qword ptr [RCX], RAX
0x18002c1ae: JMP 0x18002c1b3
0x18002c1b0: MOV RCX, R15
0x18002c1b3: MOV RAX, qword ptr [RBX + 0x60]
0x18002c1b7: MOV qword ptr [RAX + 0x78], RCX
0x18002c1bb: MOV ECX, 0x48
0x18002c1c0: CALL 0x18015d4d0
0x18002c1c5: MOV RCX, RAX
0x18002c1c8: MOV qword ptr [RBP + 0xd8], RAX
0x18002c1cf: TEST RAX, RAX
0x18002c1d2: JZ 0x18002c21f
0x18002c1d4: LEA RAX, [0x180166128]
0x18002c1db: MOV qword ptr [RCX], RAX
0x18002c1de: MOV dword ptr [RCX + 0x8], R13D
0x18002c1e2: MOV dword ptr [RCX + 0xc], R15D
0x18002c1e6: MOV dword ptr [RCX + 0x10], 0x1
0x18002c1ed: MOV dword ptr [RCX + 0x14], 0xffffffff
0x18002c1f4: MOV dword ptr [RCX + 0x18], 0xffffffff
0x18002c1fb: MOV dword ptr [RCX + 0x1c], R15D
0x18002c1ff: MOV dword ptr [RCX + 0x20], R15D
0x18002c203: MOV qword ptr [RCX + 0x28], R15
0x18002c207: MOV qword ptr [RCX + 0x30], RSI
0x18002c20b: MOV qword ptr [RCX + 0x38], RDI
0x18002c20f: MOV qword ptr [RCX + 0x40], R14
0x18002c213: LEA RAX, [0x180166328]
0x18002c21a: MOV qword ptr [RCX], RAX
0x18002c21d: JMP 0x18002c222
0x18002c21f: MOV RCX, R15
0x18002c222: MOV RAX, qword ptr [RBX + 0x60]
0x18002c226: MOV qword ptr [RAX + 0x80], RCX
0x18002c22d: MOV ECX, 0x48
0x18002c232: CALL 0x18015d4d0
0x18002c237: MOV RDX, RAX
0x18002c23a: MOV qword ptr [RBP + 0xd8], RAX
0x18002c241: TEST RAX, RAX
0x18002c244: JZ 0x18002c297
0x18002c246: LEA RAX, [0x180166128]
0x18002c24d: MOV qword ptr [RDX], RAX
0x18002c250: MOV ECX, R12D
0x18002c253: IMUL ECX, R13D
0x18002c257: MOV dword ptr [RDX + 0x8], ECX
0x18002c25a: MOV dword ptr [RDX + 0xc], R15D
0x18002c25e: MOV dword ptr [RDX + 0x10], 0x2
0x18002c265: MOV dword ptr [RDX + 0x14], 0xffffffff
0x18002c26c: MOV dword ptr [RDX + 0x18], 0xffffffff
0x18002c273: MOV dword ptr [RDX + 0x1c], R15D
0x18002c277: MOV dword ptr [RDX + 0x20], R15D
0x18002c27b: MOV qword ptr [RDX + 0x28], R15
0x18002c27f: MOV qword ptr [RDX + 0x30], RSI
0x18002c283: MOV qword ptr [RDX + 0x38], RDI
0x18002c287: MOV qword ptr [RDX + 0x40], R14
0x18002c28b: LEA RAX, [0x180166348]
0x18002c292: MOV qword ptr [RDX], RAX
0x18002c295: JMP 0x18002c29a
0x18002c297: MOV RDX, R15
0x18002c29a: MOV RAX, qword ptr [RBX + 0x60]
0x18002c29e: MOV qword ptr [RAX + 0x88], RDX
0x18002c2a5: MOV ECX, 0x48
0x18002c2aa: CALL 0x18015d4d0
0x18002c2af: MOV RCX, RAX
0x18002c2b2: MOV qword ptr [RBP + 0xd8], RAX
0x18002c2b9: TEST RAX, RAX
0x18002c2bc: JZ 0x18002c32a
0x18002c2be: CMP byte ptr [RBP + 0x50], 0x0
0x18002c2c2: JZ 0x18002c2d7
0x18002c2c4: LEA R15D, [R12 + 0x1]
0x18002c2c9: MOV EAX, R15D
0x18002c2cc: IMUL EAX, R12D
0x18002c2d0: CDQ
0x18002c2d1: SUB EAX, EDX
0x18002c2d3: SAR EAX, 0x1
0x18002c2d5: JMP 0x18002c2df
0x18002c2d7: MOV EAX, R15D
0x18002c2da: LEA R15D, [R12 + 0x1]
0x18002c2df: LEA RDX, [0x180166128]
0x18002c2e6: MOV qword ptr [RCX], RDX
0x18002c2e9: MOV dword ptr [RCX + 0x8], EAX
0x18002c2ec: XOR EDX, EDX
0x18002c2ee: MOV dword ptr [RCX + 0xc], EDX
0x18002c2f1: MOV EAX, dword ptr [RBP + 0x80]
0x18002c2f7: MOV dword ptr [RCX + 0x10], EAX
0x18002c2fa: MOV dword ptr [RCX + 0x14], 0xffffffff
0x18002c301: MOV dword ptr [RCX + 0x18], 0xffffffff
0x18002c308: MOV dword ptr [RCX + 0x1c], EDX
0x18002c30b: MOV dword ptr [RCX + 0x20], EDX
0x18002c30e: MOV qword ptr [RCX + 0x28], RDX
0x18002c312: MOV qword ptr [RCX + 0x30], RSI
0x18002c316: MOV qword ptr [RCX + 0x38], RDI
0x18002c31a: MOV qword ptr [RCX + 0x40], R14
0x18002c31e: LEA RAX, [0x180166368]
0x18002c325: MOV qword ptr [RCX], RAX
0x18002c328: JMP 0x18002c332
0x18002c32a: MOV RCX, R15
0x18002c32d: LEA R15D, [R12 + 0x1]
0x18002c332: MOV RAX, qword ptr [RBX + 0x60]
0x18002c336: MOV qword ptr [RAX + 0x90], RCX
0x18002c33d: MOV ECX, 0x48
0x18002c342: CALL 0x18015d4d0
0x18002c347: MOV RCX, RAX
0x18002c34a: MOV qword ptr [RBP + 0xd8], RAX
0x18002c351: TEST RAX, RAX
0x18002c354: JZ 0x18002c39f
0x18002c356: LEA RAX, [0x180166128]
0x18002c35d: MOV qword ptr [RCX], RAX
0x18002c360: XOR EAX, EAX
0x18002c362: MOV dword ptr [RCX + 0x8], EAX
0x18002c365: MOV dword ptr [RCX + 0xc], EAX
0x18002c368: MOV dword ptr [RCX + 0x10], 0x2
0x18002c36f: MOV dword ptr [RCX + 0x14], 0xffffffff
0x18002c376: MOV dword ptr [RCX + 0x18], 0xffffffff
0x18002c37d: MOV dword ptr [RCX + 0x1c], EAX
0x18002c380: MOV dword ptr [RCX + 0x20], EAX
0x18002c383: MOV qword ptr [RCX + 0x28], RAX
0x18002c387: MOV qword ptr [RCX + 0x30], RSI
0x18002c38b: MOV qword ptr [RCX + 0x38], RDI
0x18002c38f: MOV qword ptr [RCX + 0x40], R14
0x18002c393: LEA RAX, [0x180166388]
0x18002c39a: MOV qword ptr [RCX], RAX
0x18002c39d: JMP 0x18002c3a1
0x18002c39f: XOR ECX, ECX
0x18002c3a1: MOV RAX, qword ptr [RBX + 0x60]
0x18002c3a5: MOV qword ptr [RAX + 0x98], RCX
0x18002c3ac: MOV ECX, 0x48
0x18002c3b1: CALL 0x18015d4d0
0x18002c3b6: MOV RCX, RAX
0x18002c3b9: MOV qword ptr [RBP + 0xd8], RAX
0x18002c3c0: TEST RAX, RAX
0x18002c3c3: JZ 0x18002c41f
0x18002c3c5: CMP byte ptr [RBP + 0x50], 0x0
0x18002c3c9: JZ 0x18002c3d4
0x18002c3cb: MOV EAX, R12D
0x18002c3ce: IMUL EAX, R13D
0x18002c3d2: JMP 0x18002c3d6
0x18002c3d4: XOR EAX, EAX
0x18002c3d6: LEA RDX, [0x180166128]
0x18002c3dd: MOV qword ptr [RCX], RDX
0x18002c3e0: MOV dword ptr [RCX + 0x8], EAX
0x18002c3e3: XOR EAX, EAX
0x18002c3e5: MOV dword ptr [RCX + 0xc], EAX
0x18002c3e8: MOV dword ptr [RCX + 0x10], 0x2
0x18002c3ef: MOV dword ptr [RCX + 0x14], 0xffffffff
0x18002c3f6: MOV dword ptr [RCX + 0x18], 0xffffffff
0x18002c3fd: MOV dword ptr [RCX + 0x1c], EAX
0x18002c400: MOV dword ptr [RCX + 0x20], EAX
0x18002c403: MOV qword ptr [RCX + 0x28], RAX
0x18002c407: MOV qword ptr [RCX + 0x30], RSI
0x18002c40b: MOV qword ptr [RCX + 0x38], RDI
0x18002c40f: MOV qword ptr [RCX + 0x40], R14
0x18002c413: LEA RAX, [0x1801663a8]
0x18002c41a: MOV qword ptr [RCX], RAX
0x18002c41d: JMP 0x18002c421
0x18002c41f: XOR ECX, ECX
0x18002c421: MOV RAX, qword ptr [RBX + 0x60]
0x18002c425: MOV qword ptr [RAX + 0xa0], RCX
0x18002c42c: MOV ECX, 0x48
0x18002c431: CALL 0x18015d4d0
0x18002c436: MOV RCX, RAX
0x18002c439: MOV qword ptr [RBP + 0xd8], RAX
0x18002c440: TEST RAX, RAX
0x18002c443: JZ 0x18002c4a8
0x18002c445: CMP byte ptr [RBP + 0x58], 0x0
0x18002c449: JZ 0x18002c459
0x18002c44b: IMUL R15D, R12D
0x18002c44f: MOV EAX, R15D
0x18002c452: CDQ
0x18002c453: SUB EAX, EDX
0x18002c455: SAR EAX, 0x1
0x18002c457: JMP 0x18002c45b
0x18002c459: XOR EAX, EAX
0x18002c45b: LEA RDX, [0x180166128]
0x18002c462: MOV qword ptr [RCX], RDX
0x18002c465: MOV dword ptr [RCX + 0x8], EAX
0x18002c468: XOR EAX, EAX
0x18002c46a: MOV dword ptr [RCX + 0xc], EAX
0x18002c46d: MOV R15D, dword ptr [RBP + 0x80]
0x18002c474: MOV dword ptr [RCX + 0x10], R15D
0x18002c478: MOV dword ptr [RCX + 0x14], 0xffffffff
0x18002c47f: MOV dword ptr [RCX + 0x18], 0xffffffff
0x18002c486: MOV dword ptr [RCX + 0x1c], EAX
0x18002c489: MOV dword ptr [RCX + 0x20], EAX
0x18002c48c: MOV qword ptr [RCX + 0x28], RAX
0x18002c490: MOV qword ptr [RCX + 0x30], RSI
0x18002c494: MOV qword ptr [RCX + 0x38], RDI
0x18002c498: MOV qword ptr [RCX + 0x40], R14
0x18002c49c: LEA RAX, [0x1801663c8]
0x18002c4a3: MOV qword ptr [RCX], RAX
0x18002c4a6: JMP 0x18002c4b1
0x18002c4a8: XOR ECX, ECX
0x18002c4aa: MOV R15D, dword ptr [RBP + 0x80]
0x18002c4b1: MOV RAX, qword ptr [RBX + 0x60]
0x18002c4b5: MOV qword ptr [RAX + 0xa8], RCX
0x18002c4bc: MOV ECX, 0x48
0x18002c4c1: CALL 0x18015d4d0
0x18002c4c6: MOV RCX, RAX
0x18002c4c9: MOV qword ptr [RBP + 0xd8], RAX
0x18002c4d0: TEST RAX, RAX
0x18002c4d3: JZ 0x18002c51e
0x18002c4d5: LEA RAX, [0x180166128]
0x18002c4dc: MOV qword ptr [RCX], RAX
0x18002c4df: XOR EAX, EAX
0x18002c4e1: MOV dword ptr [RCX + 0x8], EAX
0x18002c4e4: MOV dword ptr [RCX + 0xc], EAX
0x18002c4e7: MOV dword ptr [RCX + 0x10], 0x2
0x18002c4ee: MOV dword ptr [RCX + 0x14], 0xffffffff
0x18002c4f5: MOV dword ptr [RCX + 0x18], 0xffffffff
0x18002c4fc: MOV dword ptr [RCX + 0x1c], EAX
0x18002c4ff: MOV dword ptr [RCX + 0x20], EAX
0x18002c502: MOV qword ptr [RCX + 0x28], RAX
0x18002c506: MOV qword ptr [RCX + 0x30], RSI
0x18002c50a: MOV qword ptr [RCX + 0x38], RDI
0x18002c50e: MOV qword ptr [RCX + 0x40], R14
0x18002c512: LEA RAX, [0x1801663e8]
0x18002c519: MOV qword ptr [RCX], RAX
0x18002c51c: JMP 0x18002c520
0x18002c51e: XOR ECX, ECX
0x18002c520: MOV RAX, qword ptr [RBX + 0x60]
0x18002c524: MOV qword ptr [RAX + 0xb0], RCX
0x18002c52b: MOV ECX, 0x48
0x18002c530: CALL 0x18015d4d0
0x18002c535: MOV RCX, RAX
0x18002c538: MOV qword ptr [RBP + 0xd8], RAX
0x18002c53f: TEST RAX, RAX
0x18002c542: JZ 0x18002c59e
0x18002c544: CMP byte ptr [RBP + 0x58], 0x0
0x18002c548: JZ 0x18002c553
0x18002c54a: MOV EAX, R12D
0x18002c54d: IMUL EAX, R13D
0x18002c551: JMP 0x18002c555
0x18002c553: XOR EAX, EAX
0x18002c555: LEA RDX, [0x180166128]
0x18002c55c: MOV qword ptr [RCX], RDX
0x18002c55f: MOV dword ptr [RCX + 0x8], EAX
0x18002c562: XOR EAX, EAX
0x18002c564: MOV dword ptr [RCX + 0xc], EAX
0x18002c567: MOV dword ptr [RCX + 0x10], 0x2
0x18002c56e: MOV dword ptr [RCX + 0x14], 0xffffffff
0x18002c575: MOV dword ptr [RCX + 0x18], 0xffffffff
0x18002c57c: MOV dword ptr [RCX + 0x1c], EAX
0x18002c57f: MOV dword ptr [RCX + 0x20], EAX
0x18002c582: MOV qword ptr [RCX + 0x28], RAX
0x18002c586: MOV qword ptr [RCX + 0x30], RSI
0x18002c58a: MOV qword ptr [RCX + 0x38], RDI
0x18002c58e: MOV qword ptr [RCX + 0x40], R14
0x18002c592: LEA RAX, [0x180166408]
0x18002c599: MOV qword ptr [RCX], RAX
0x18002c59c: JMP 0x18002c5a0
0x18002c59e: XOR ECX, ECX
0x18002c5a0: MOV RAX, qword ptr [RBX + 0x60]
0x18002c5a4: MOV qword ptr [RAX + 0xb8], RCX
0x18002c5ab: MOV ECX, 0x48
0x18002c5b0: CALL 0x18015d4d0
0x18002c5b5: MOV RDX, RAX
0x18002c5b8: MOV qword ptr [RBP + 0xd8], RAX
0x18002c5bf: TEST RAX, RAX
0x18002c5c2: JZ 0x18002c614
0x18002c5c4: LEA RAX, [0x180166128]
0x18002c5cb: MOV qword ptr [RDX], RAX
0x18002c5ce: MOV ECX, R12D
0x18002c5d1: IMUL ECX, dword ptr [RBP + 0x70]
0x18002c5d5: MOV dword ptr [RDX + 0x8], ECX
0x18002c5d8: XOR EAX, EAX
0x18002c5da: MOV dword ptr [RDX + 0xc], EAX
0x18002c5dd: MOV dword ptr [RDX + 0x10], R15D
0x18002c5e1: MOV dword ptr [RDX + 0x14], 0xffffffff
0x18002c5e8: MOV dword ptr [RDX + 0x18], 0xffffffff
0x18002c5ef: MOV dword ptr [RDX + 0x1c], EAX
0x18002c5f2: MOV dword ptr [RDX + 0x20], EAX
0x18002c5f5: MOV qword ptr [RDX + 0x28], RAX
0x18002c5f9: MOV qword ptr [RDX + 0x30], RSI
0x18002c5fd: MOV qword ptr [RDX + 0x38], RDI
0x18002c601: MOV qword ptr [RDX + 0x40], R14
0x18002c605: LEA RAX, [0x180166428]
0x18002c60c: MOV qword ptr [RDX], RAX
0x18002c60f: XOR R15D, R15D
0x18002c612: JMP 0x18002c61a
0x18002c614: XOR R15D, R15D
0x18002c617: MOV EDX, R15D
0x18002c61a: MOV RAX, qword ptr [RBX + 0x60]
0x18002c61e: MOV qword ptr [RAX + 0xc0], RDX
0x18002c625: MOV ECX, 0x48
0x18002c62a: CALL 0x18015d4d0
0x18002c62f: MOV RCX, RAX
0x18002c632: MOV qword ptr [RBP + 0xd8], RAX
0x18002c639: TEST RAX, RAX
0x18002c63c: JZ 0x18002c694
0x18002c63e: LEA RAX, [0x180166128]
0x18002c645: MOV qword ptr [RCX], RAX
0x18002c648: MOV R15D, dword ptr [RBP + 0x78]
0x18002c64c: IMUL R12D, R15D
0x18002c650: MOV dword ptr [RCX + 0x8], R12D
0x18002c654: XOR EAX, EAX
0x18002c656: MOV dword ptr [RCX + 0xc], EAX
0x18002c659: MOV R12D, dword ptr [RBP + 0x80]
0x18002c660: MOV dword ptr [RCX + 0x10], R12D
0x18002c664: MOV dword ptr [RCX + 0x14], 0xffffffff
0x18002c66b: MOV dword ptr [RCX + 0x18], 0xffffffff
0x18002c672: MOV dword ptr [RCX + 0x1c], EAX
0x18002c675: MOV dword ptr [RCX + 0x20], EAX
0x18002c678: MOV qword ptr [RCX + 0x28], RAX
0x18002c67c: MOV qword ptr [RCX + 0x30], RSI
0x18002c680: MOV qword ptr [RCX + 0x38], RDI
0x18002c684: MOV qword ptr [RCX + 0x40], R14
0x18002c688: LEA RAX, [0x180166448]
0x18002c68f: MOV qword ptr [RCX], RAX
0x18002c692: JMP 0x18002c6a2
0x18002c694: MOV RCX, R15
0x18002c697: MOV R15D, dword ptr [RBP + 0x78]
0x18002c69b: MOV R12D, dword ptr [RBP + 0x80]
0x18002c6a2: MOV RAX, qword ptr [RBX + 0x60]
0x18002c6a6: MOV qword ptr [RAX + 0xc8], RCX
0x18002c6ad: MOV ECX, 0x48
0x18002c6b2: CALL 0x18015d4d0
0x18002c6b7: MOV RCX, RAX
0x18002c6ba: MOV qword ptr [RBP + 0xd8], RAX
0x18002c6c1: TEST RAX, RAX
0x18002c6c4: JZ 0x18002c714
0x18002c6c6: LEA RAX, [0x180166128]
0x18002c6cd: MOV qword ptr [RCX], RAX
0x18002c6d0: MOV dword ptr [RCX + 0x8], R15D
0x18002c6d4: XOR R15D, R15D
0x18002c6d7: MOV dword ptr [RCX + 0xc], R15D
0x18002c6db: MOV dword ptr [RCX + 0x10], 0x2
0x18002c6e2: MOV dword ptr [RCX + 0x14], 0xffffffff
0x18002c6e9: MOV dword ptr [RCX + 0x18], 0xffffffff
0x18002c6f0: MOV dword ptr [RCX + 0x1c], R15D
0x18002c6f4: MOV dword ptr [RCX + 0x20], R15D
0x18002c6f8: MOV qword ptr [RCX + 0x28], R15
0x18002c6fc: MOV qword ptr [RCX + 0x30], RSI
0x18002c700: MOV qword ptr [RCX + 0x38], RDI
0x18002c704: MOV qword ptr [RCX + 0x40], R14
0x18002c708: LEA RAX, [0x180166468]
0x18002c70f: MOV qword ptr [RCX], RAX
0x18002c712: JMP 0x18002c71a
0x18002c714: XOR R15D, R15D
0x18002c717: MOV ECX, R15D
0x18002c71a: MOV RAX, qword ptr [RBX + 0x60]
0x18002c71e: MOV qword ptr [RAX + 0xd0], RCX
0x18002c725: MOV ECX, 0x48
0x18002c72a: CALL 0x18015d4d0
0x18002c72f: MOV RCX, RAX
0x18002c732: MOV qword ptr [RBP + 0xd8], RAX
0x18002c739: TEST RAX, RAX
0x18002c73c: JZ 0x18002c797
0x18002c73e: LEA RAX, [0x180166128]
0x18002c745: MOV qword ptr [RCX], RAX
0x18002c748: LEA R15D, [R13 + 0x1]
0x18002c74c: MOV EAX, R15D
0x18002c74f: IMUL EAX, R13D
0x18002c753: CDQ
0x18002c754: SUB EAX, EDX
0x18002c756: SAR EAX, 0x1
0x18002c758: MOV dword ptr [RCX + 0x8], EAX
0x18002c75b: XOR EAX, EAX
0x18002c75d: MOV dword ptr [RCX + 0xc], EAX
0x18002c760: MOV dword ptr [RCX + 0x10], 0x1
0x18002c767: MOV dword ptr [RCX + 0x14], 0xffffffff
0x18002c76e: MOV dword ptr [RCX + 0x18], 0xffffffff
0x18002c775: MOV dword ptr [RCX + 0x1c], EAX
0x18002c778: MOV dword ptr [RCX + 0x20], EAX
0x18002c77b: MOV qword ptr [RCX + 0x28], RAX
0x18002c77f: MOV qword ptr [RCX + 0x30], RSI
0x18002c783: MOV qword ptr [RCX + 0x38], RDI
0x18002c787: MOV qword ptr [RCX + 0x40], R14
0x18002c78b: LEA RAX, [0x180166488]
0x18002c792: MOV qword ptr [RCX], RAX
0x18002c795: JMP 0x18002c79e
0x18002c797: MOV RCX, R15
0x18002c79a: LEA R15D, [R13 + 0x1]
0x18002c79e: MOV RAX, qword ptr [RBX + 0x60]
0x18002c7a2: MOV qword ptr [RAX + 0xd8], RCX
0x18002c7a9: MOV ECX, 0x48
0x18002c7ae: CALL 0x18015d4d0
0x18002c7b3: MOV RCX, RAX
0x18002c7b6: MOV qword ptr [RBP + 0xd8], RAX
0x18002c7bd: TEST RAX, RAX
0x18002c7c0: JZ 0x18002c817
0x18002c7c2: LEA RAX, [0x180166128]
0x18002c7c9: MOV qword ptr [RCX], RAX
0x18002c7cc: IMUL R15D, R13D
0x18002c7d0: MOV EAX, R15D
0x18002c7d3: CDQ
0x18002c7d4: SUB EAX, EDX
0x18002c7d6: SAR EAX, 0x1
0x18002c7d8: MOV dword ptr [RCX + 0x8], EAX
0x18002c7db: XOR EAX, EAX
0x18002c7dd: MOV dword ptr [RCX + 0xc], EAX
0x18002c7e0: MOV dword ptr [RCX + 0x10], 0x1
0x18002c7e7: MOV dword ptr [RCX + 0x14], 0xffffffff
0x18002c7ee: MOV dword ptr [RCX + 0x18], 0xffffffff
0x18002c7f5: MOV dword ptr [RCX + 0x1c], EAX
0x18002c7f8: MOV dword ptr [RCX + 0x20], EAX
0x18002c7fb: MOV qword ptr [RCX + 0x28], RAX
0x18002c7ff: MOV qword ptr [RCX + 0x30], RSI
0x18002c803: MOV qword ptr [RCX + 0x38], RDI
0x18002c807: MOV qword ptr [RCX + 0x40], R14
0x18002c80b: LEA RAX, [0x1801664a8]
0x18002c812: MOV qword ptr [RCX], RAX
0x18002c815: JMP 0x18002c81d
0x18002c817: XOR ECX, ECX
0x18002c819: IMUL R15D, R13D
0x18002c81d: MOV RAX, qword ptr [RBX + 0x60]
0x18002c821: MOV qword ptr [RAX + 0xe0], RCX
0x18002c828: MOV ECX, 0x48
0x18002c82d: CALL 0x18015d4d0
0x18002c832: MOV R8, RAX
0x18002c835: MOV qword ptr [RBP + 0xd8], RAX
0x18002c83c: TEST RAX, RAX
0x18002c83f: JZ 0x18002c8a3
0x18002c841: LEA RAX, [0x180166128]
0x18002c848: MOV qword ptr [R8], RAX
0x18002c84b: MOV EAX, R15D
0x18002c84e: CDQ
0x18002c84f: SUB EAX, EDX
0x18002c851: SAR EAX, 0x1
0x18002c853: CMP byte ptr [RBP + 0x50], 0x0
0x18002c857: MOV ECX, 0x0
0x18002c85c: CMOVZ EAX, ECX
0x18002c85f: MOV dword ptr [R8 + 0x8], EAX
0x18002c863: MOV dword ptr [R8 + 0xc], ECX
0x18002c867: MOV dword ptr [R8 + 0x10], 0x1
0x18002c86f: MOV dword ptr [R8 + 0x14], 0xffffffff
0x18002c877: MOV dword ptr [R8 + 0x18], 0xffffffff
0x18002c87f: MOV dword ptr [R8 + 0x1c], ECX
0x18002c883: MOV dword ptr [R8 + 0x20], ECX
0x18002c887: MOV qword ptr [R8 + 0x28], RCX
0x18002c88b: MOV qword ptr [R8 + 0x30], RSI
0x18002c88f: MOV qword ptr [R8 + 0x38], RDI
0x18002c893: MOV qword ptr [R8 + 0x40], R14
0x18002c897: LEA RAX, [0x1801664c8]
0x18002c89e: MOV qword ptr [R8], RAX
0x18002c8a1: JMP 0x18002c8a6
0x18002c8a3: MOV R8, RAX
0x18002c8a6: MOV RCX, qword ptr [RBX + 0x60]
0x18002c8aa: MOV qword ptr [RCX + 0xe8], R8
0x18002c8b1: MOV ECX, 0x48
0x18002c8b6: CALL 0x18015d4d0
0x18002c8bb: MOV RCX, RAX
0x18002c8be: MOV qword ptr [RBP + 0xd8], RAX
0x18002c8c5: TEST RAX, RAX
0x18002c8c8: JZ 0x18002c92a
0x18002c8ca: LEA RAX, [0x180166128]
0x18002c8d1: MOV qword ptr [RCX], RAX
0x18002c8d4: MOV EAX, R15D
0x18002c8d7: CDQ
0x18002c8d8: SUB EAX, EDX
0x18002c8da: SAR EAX, 0x1
0x18002c8dc: CMP byte ptr [RBP + 0x58], 0x0
0x18002c8e0: MOV R15D, 0x0
0x18002c8e6: CMOVZ EAX, R15D
0x18002c8ea: MOV dword ptr [RCX + 0x8], EAX
0x18002c8ed: MOV dword ptr [RCX + 0xc], R15D
0x18002c8f1: MOV dword ptr [RCX + 0x10], 0x1
0x18002c8f8: MOV dword ptr [RCX + 0x14], 0xffffffff
0x18002c8ff: MOV dword ptr [RCX + 0x18], 0xffffffff
0x18002c906: MOV dword ptr [RCX + 0x1c], R15D
0x18002c90a: MOV dword ptr [RCX + 0x20], R15D
0x18002c90e: MOV qword ptr [RCX + 0x28], R15
0x18002c912: MOV qword ptr [RCX + 0x30], RSI
0x18002c916: MOV qword ptr [RCX + 0x38], RDI
0x18002c91a: MOV qword ptr [RCX + 0x40], R14
0x18002c91e: LEA RAX, [0x1801664e8]
0x18002c925: MOV qword ptr [RCX], RAX
0x18002c928: JMP 0x18002c930
0x18002c92a: XOR R15D, R15D
0x18002c92d: MOV ECX, R15D
0x18002c930: MOV RAX, qword ptr [RBX + 0x60]
0x18002c934: MOV qword ptr [RAX + 0xf0], RCX
0x18002c93b: MOV ECX, 0x48
0x18002c940: CALL 0x18015d4d0
0x18002c945: MOV RDX, RAX
0x18002c948: MOV qword ptr [RBP + 0xd8], RAX
0x18002c94f: TEST RAX, RAX
0x18002c952: JZ 0x18002c9a5
0x18002c954: LEA RAX, [0x180166128]
0x18002c95b: MOV qword ptr [RDX], RAX
0x18002c95e: MOV ECX, R13D
0x18002c961: IMUL ECX, dword ptr [RBP + 0x70]
0x18002c965: MOV dword ptr [RDX + 0x8], ECX
0x18002c968: MOV dword ptr [RDX + 0xc], R15D
0x18002c96c: MOV dword ptr [RDX + 0x10], 0x2
0x18002c973: MOV dword ptr [RDX + 0x14], 0xffffffff
0x18002c97a: MOV dword ptr [RDX + 0x18], 0xffffffff
0x18002c981: MOV dword ptr [RDX + 0x1c], R15D
0x18002c985: MOV dword ptr [RDX + 0x20], R15D
0x18002c989: MOV qword ptr [RDX + 0x28], R15
0x18002c98d: MOV qword ptr [RDX + 0x30], RSI
0x18002c991: MOV qword ptr [RDX + 0x38], RDI
0x18002c995: MOV qword ptr [RDX + 0x40], R14
0x18002c999: LEA RAX, [0x180166508]
0x18002c9a0: MOV qword ptr [RDX], RAX
0x18002c9a3: JMP 0x18002c9a8
0x18002c9a5: MOV RDX, R15
0x18002c9a8: MOV RAX, qword ptr [RBX + 0x60]
0x18002c9ac: MOV qword ptr [RAX + 0xf8], RDX
0x18002c9b3: MOV ECX, 0x48
0x18002c9b8: CALL 0x18015d4d0
0x18002c9bd: MOV RCX, RAX
0x18002c9c0: MOV qword ptr [RBP + 0xd8], RAX
0x18002c9c7: LEA R15, [0x180166128]
0x18002c9ce: TEST RAX, RAX
0x18002c9d1: JZ 0x18002ca1f
0x18002c9d3: MOV qword ptr [RAX], R15
0x18002c9d6: IMUL R13D, dword ptr [RBP + 0x78]
0x18002c9db: MOV dword ptr [RAX + 0x8], R13D
0x18002c9df: XOR R13D, R13D
0x18002c9e2: MOV dword ptr [RAX + 0xc], R13D
0x18002c9e6: MOV dword ptr [RAX + 0x10], 0x2
0x18002c9ed: MOV dword ptr [RAX + 0x14], 0xffffffff
0x18002c9f4: MOV dword ptr [RAX + 0x18], 0xffffffff
0x18002c9fb: MOV dword ptr [RAX + 0x1c], R13D
0x18002c9ff: MOV dword ptr [RAX + 0x20], R13D
0x18002ca03: MOV qword ptr [RAX + 0x28], R13
0x18002ca07: MOV qword ptr [RAX + 0x30], RSI
0x18002ca0b: MOV qword ptr [RAX + 0x38], RDI
0x18002ca0f: MOV qword ptr [RAX + 0x40], R14
0x18002ca13: LEA RAX, [0x180166528]
0x18002ca1a: MOV qword ptr [RCX], RAX
0x18002ca1d: JMP 0x18002ca25
0x18002ca1f: XOR R13D, R13D
0x18002ca22: MOV ECX, R13D
0x18002ca25: MOV RAX, qword ptr [RBX + 0x60]
0x18002ca29: MOV qword ptr [RAX + 0x100], RCX
0x18002ca30: MOV ECX, 0x48
0x18002ca35: CALL 0x18015d4d0
0x18002ca3a: MOV RCX, RAX
0x18002ca3d: MOV qword ptr [RBP + 0xd8], RAX
0x18002ca44: TEST RAX, RAX
0x18002ca47: JZ 0x18002ca8d
0x18002ca49: MOV qword ptr [RAX], R15
0x18002ca4c: MOV dword ptr [RAX + 0x8], R13D
0x18002ca50: MOV dword ptr [RAX + 0xc], R13D
0x18002ca54: MOV dword ptr [RAX + 0x10], 0x2
0x18002ca5b: MOV dword ptr [RAX + 0x14], 0xffffffff
0x18002ca62: MOV dword ptr [RAX + 0x18], 0xffffffff
0x18002ca69: MOV dword ptr [RAX + 0x1c], R13D
0x18002ca6d: MOV dword ptr [RAX + 0x20], R13D
0x18002ca71: MOV qword ptr [RAX + 0x28], R13
0x18002ca75: MOV qword ptr [RAX + 0x30], RSI
0x18002ca79: MOV qword ptr [RAX + 0x38], RDI
0x18002ca7d: MOV qword ptr [RAX + 0x40], R14
0x18002ca81: LEA RAX, [0x180166548]
0x18002ca88: MOV qword ptr [RCX], RAX
0x18002ca8b: JMP 0x18002ca90
0x18002ca8d: MOV RCX, R13
0x18002ca90: MOV RAX, qword ptr [RBX + 0x60]
0x18002ca94: MOV qword ptr [RAX + 0x108], RCX
0x18002ca9b: MOV ECX, 0x48
0x18002caa0: CALL 0x18015d4d0
0x18002caa5: MOV RCX, RAX
0x18002caa8: MOV qword ptr [RBP + 0xd8], RAX
0x18002caaf: TEST RAX, RAX
0x18002cab2: JZ 0x18002caf8
0x18002cab4: MOV qword ptr [RAX], R15
0x18002cab7: MOV dword ptr [RAX + 0x8], R13D
0x18002cabb: MOV dword ptr [RAX + 0xc], R13D
0x18002cabf: MOV dword ptr [RAX + 0x10], 0x2
0x18002cac6: MOV dword ptr [RAX + 0x14], 0xffffffff
0x18002cacd: MOV dword ptr [RAX + 0x18], 0xffffffff
0x18002cad4: MOV dword ptr [RAX + 0x1c], R13D
0x18002cad8: MOV dword ptr [RAX + 0x20], R13D
0x18002cadc: MOV qword ptr [RAX + 0x28], R13
0x18002cae0: MOV qword ptr [RAX + 0x30], RSI
0x18002cae4: MOV qword ptr [RAX + 0x38], RDI
0x18002cae8: MOV qword ptr [RAX + 0x40], R14
0x18002caec: LEA RAX, [0x180166568]
0x18002caf3: MOV qword ptr [RCX], RAX
0x18002caf6: JMP 0x18002cafb
0x18002caf8: MOV RCX, R13
0x18002cafb: MOV RAX, qword ptr [RBX + 0x60]
0x18002caff: MOV qword ptr [RAX + 0x110], RCX
0x18002cb06: MOV ECX, 0x48
0x18002cb0b: CALL 0x18015d4d0
0x18002cb10: MOV RCX, RAX
0x18002cb13: MOV qword ptr [RBP + 0xd8], RAX
0x18002cb1a: TEST RAX, RAX
0x18002cb1d: JZ 0x18002cb63
0x18002cb1f: MOV qword ptr [RAX], R15
0x18002cb22: MOV dword ptr [RAX + 0x8], R13D
0x18002cb26: MOV dword ptr [RAX + 0xc], R13D
0x18002cb2a: MOV dword ptr [RAX + 0x10], 0x2
0x18002cb31: MOV dword ptr [RAX + 0x14], 0xffffffff
0x18002cb38: MOV dword ptr [RAX + 0x18], 0xffffffff
0x18002cb3f: MOV dword ptr [RAX + 0x1c], R13D
0x18002cb43: MOV dword ptr [RAX + 0x20], R13D
0x18002cb47: MOV qword ptr [RAX + 0x28], R13
0x18002cb4b: MOV qword ptr [RAX + 0x30], RSI
0x18002cb4f: MOV qword ptr [RAX + 0x38], RDI
0x18002cb53: MOV qword ptr [RAX + 0x40], R14
0x18002cb57: LEA RAX, [0x180166588]
0x18002cb5e: MOV qword ptr [RCX], RAX
0x18002cb61: JMP 0x18002cb66
0x18002cb63: MOV RCX, R13
0x18002cb66: MOV RAX, qword ptr [RBX + 0x60]
0x18002cb6a: MOV qword ptr [RAX + 0x118], RCX
0x18002cb71: MOV ECX, 0x48
0x18002cb76: CALL 0x18015d4d0
0x18002cb7b: MOV RCX, RAX
0x18002cb7e: MOV qword ptr [RBP + 0xd8], RAX
0x18002cb85: TEST RAX, RAX
0x18002cb88: JZ 0x18002cbd2
0x18002cb8a: MOV qword ptr [RAX], R15
0x18002cb8d: MOV dword ptr [RAX + 0x8], R13D
0x18002cb91: MOV dword ptr [RAX + 0xc], R13D
0x18002cb95: LEA EAX, [0x2 + R12*0x2]
0x18002cb9d: MOV dword ptr [RCX + 0x10], EAX
0x18002cba0: MOV dword ptr [RCX + 0x14], 0xffffffff
0x18002cba7: MOV dword ptr [RCX + 0x18], 0xffffffff
0x18002cbae: MOV dword ptr [RCX + 0x1c], R13D
0x18002cbb2: MOV dword ptr [RCX + 0x20], R13D
0x18002cbb6: MOV qword ptr [RCX + 0x28], R13
0x18002cbba: MOV qword ptr [RCX + 0x30], RSI
0x18002cbbe: MOV qword ptr [RCX + 0x38], RDI
0x18002cbc2: MOV qword ptr [RCX + 0x40], R14
0x18002cbc6: LEA RAX, [0x1801665a8]
0x18002cbcd: MOV qword ptr [RCX], RAX
0x18002cbd0: JMP 0x18002cbd5
0x18002cbd2: MOV RCX, R13
0x18002cbd5: LEA R15D, [R12 + R12*0x1]
0x18002cbd9: MOV RAX, qword ptr [RBX + 0x60]
0x18002cbdd: MOV qword ptr [RAX + 0x120], RCX
0x18002cbe4: MOV ECX, 0x48
0x18002cbe9: CALL 0x18015d4d0
0x18002cbee: MOV RCX, RAX
0x18002cbf1: MOV qword ptr [RBP + 0xd8], RAX
0x18002cbf8: TEST RAX, RAX
0x18002cbfb: JZ 0x18002cc49
0x18002cbfd: LEA RAX, [0x180166128]
0x18002cc04: MOV qword ptr [RCX], RAX
0x18002cc07: MOV dword ptr [RCX + 0x8], R13D
0x18002cc0b: MOV dword ptr [RCX + 0xc], R13D
0x18002cc0f: LEA EAX, [R15 + 0x3]
0x18002cc13: MOV dword ptr [RCX + 0x10], EAX
0x18002cc16: MOV R12, -0x1
0x18002cc1d: MOV dword ptr [RCX + 0x14], R12D
0x18002cc21: MOV dword ptr [RCX + 0x18], R12D
0x18002cc25: MOV dword ptr [RCX + 0x1c], R13D
0x18002cc29: MOV dword ptr [RCX + 0x20], R13D
0x18002cc2d: MOV qword ptr [RCX + 0x28], R13
0x18002cc31: MOV qword ptr [RCX + 0x30], RSI
0x18002cc35: MOV qword ptr [RCX + 0x38], RDI
0x18002cc39: MOV qword ptr [RCX + 0x40], R14
0x18002cc3d: LEA RAX, [0x1801665c8]
0x18002cc44: MOV qword ptr [RCX], RAX
0x18002cc47: JMP 0x18002cc53
0x18002cc49: MOV RCX, R13
0x18002cc4c: MOV R12, -0x1
0x18002cc53: MOV RAX, qword ptr [RBX + 0x60]
0x18002cc57: MOV qword ptr [RAX + 0x128], RCX
0x18002cc5e: MOV ECX, 0x48
0x18002cc63: CALL 0x18015d4d0
0x18002cc68: MOV RCX, RAX
0x18002cc6b: MOV qword ptr [RBP + 0xd8], RAX
0x18002cc72: TEST RAX, RAX
0x18002cc75: JZ 0x18002ccbc
0x18002cc77: LEA RAX, [0x180166128]
0x18002cc7e: MOV qword ptr [RCX], RAX
0x18002cc81: MOV dword ptr [RCX + 0x8], R13D
0x18002cc85: MOV dword ptr [RCX + 0xc], R13D
0x18002cc89: LEA EAX, [R15 + 0x2]
0x18002cc8d: MOV dword ptr [RCX + 0x10], EAX
0x18002cc90: MOV dword ptr [RCX + 0x14], R12D
0x18002cc94: MOV dword ptr [RCX + 0x18], R12D
0x18002cc98: MOV dword ptr [RCX + 0x1c], R13D
0x18002cc9c: MOV dword ptr [RCX + 0x20], R13D
0x18002cca0: MOV qword ptr [RCX + 0x28], R13
0x18002cca4: MOV qword ptr [RCX + 0x30], RSI
0x18002cca8: MOV qword ptr [RCX + 0x38], RDI
0x18002ccac: MOV qword ptr [RCX + 0x40], R14
0x18002ccb0: LEA RAX, [0x1801665e8]
0x18002ccb7: MOV qword ptr [RCX], RAX
0x18002ccba: JMP 0x18002ccbf
0x18002ccbc: MOV RCX, R13
0x18002ccbf: MOV RAX, qword ptr [RBX + 0x60]
0x18002ccc3: MOV qword ptr [RAX + 0x130], RCX
0x18002ccca: MOV ECX, 0x48
0x18002cccf: CALL 0x18015d4d0
0x18002ccd4: MOV RCX, RAX
0x18002ccd7: MOV qword ptr [RBP + 0xd8], RAX
0x18002ccde: TEST RAX, RAX
0x18002cce1: JZ 0x18002cd28
0x18002cce3: LEA RAX, [0x180166128]
0x18002ccea: MOV qword ptr [RCX], RAX
0x18002cced: MOV dword ptr [RCX + 0x8], R13D
0x18002ccf1: MOV dword ptr [RCX + 0xc], R13D
0x18002ccf5: LEA EAX, [R15 + 0x3]
0x18002ccf9: MOV dword ptr [RCX + 0x10], EAX
0x18002ccfc: MOV dword ptr [RCX + 0x14], R12D
0x18002cd00: MOV dword ptr [RCX + 0x18], R12D
0x18002cd04: MOV dword ptr [RCX + 0x1c], R13D
0x18002cd08: MOV dword ptr [RCX + 0x20], R13D
0x18002cd0c: MOV qword ptr [RCX + 0x28], R13
0x18002cd10: MOV qword ptr [RCX + 0x30], RSI
0x18002cd14: MOV qword ptr [RCX + 0x38], RDI
0x18002cd18: MOV qword ptr [RCX + 0x40], R14
0x18002cd1c: LEA RAX, [0x180166608]
0x18002cd23: MOV qword ptr [RCX], RAX
0x18002cd26: JMP 0x18002cd2b
0x18002cd28: MOV RCX, R13
0x18002cd2b: MOV RAX, qword ptr [RBX + 0x60]
0x18002cd2f: MOV qword ptr [RAX + 0x138], RCX
0x18002cd36: MOV ECX, 0x48
0x18002cd3b: CALL 0x18015d4d0
0x18002cd40: MOV RCX, RAX
0x18002cd43: MOV qword ptr [RBP + 0xd8], RAX
0x18002cd4a: TEST RAX, RAX
0x18002cd4d: JZ 0x18002cd94
0x18002cd4f: LEA RAX, [0x180166128]
0x18002cd56: MOV qword ptr [RCX], RAX
0x18002cd59: MOV dword ptr [RCX + 0x8], R13D
0x18002cd5d: MOV dword ptr [RCX + 0xc], R13D
0x18002cd61: LEA EAX, [R15 + 0x2]
0x18002cd65: MOV dword ptr [RCX + 0x10], EAX
0x18002cd68: MOV dword ptr [RCX + 0x14], R12D
0x18002cd6c: MOV dword ptr [RCX + 0x18], R12D
0x18002cd70: MOV dword ptr [RCX + 0x1c], R13D
0x18002cd74: MOV dword ptr [RCX + 0x20], R13D
0x18002cd78: MOV qword ptr [RCX + 0x28], R13
0x18002cd7c: MOV qword ptr [RCX + 0x30], RSI
0x18002cd80: MOV qword ptr [RCX + 0x38], RDI
0x18002cd84: MOV qword ptr [RCX + 0x40], R14
0x18002cd88: LEA RAX, [0x180166628]
0x18002cd8f: MOV qword ptr [RCX], RAX
0x18002cd92: JMP 0x18002cd97
0x18002cd94: MOV RCX, R13
0x18002cd97: MOV RAX, qword ptr [RBX + 0x60]
0x18002cd9b: MOV qword ptr [RAX + 0x140], RCX
0x18002cda2: MOV ECX, 0x48
0x18002cda7: CALL 0x18015d4d0
0x18002cdac: MOV RCX, RAX
0x18002cdaf: MOV qword ptr [RBP + 0xd8], RAX
0x18002cdb6: TEST RAX, RAX
0x18002cdb9: JZ 0x18002ce00
0x18002cdbb: LEA RAX, [0x180166128]
0x18002cdc2: MOV qword ptr [RCX], RAX
0x18002cdc5: MOV dword ptr [RCX + 0x8], R13D
0x18002cdc9: MOV dword ptr [RCX + 0xc], R13D
0x18002cdcd: LEA EAX, [R15 + 0x3]
0x18002cdd1: MOV dword ptr [RCX + 0x10], EAX
0x18002cdd4: MOV dword ptr [RCX + 0x14], R12D
0x18002cdd8: MOV dword ptr [RCX + 0x18], R12D
0x18002cddc: MOV dword ptr [RCX + 0x1c], R13D
0x18002cde0: MOV dword ptr [RCX + 0x20], R13D
0x18002cde4: MOV qword ptr [RCX + 0x28], R13
0x18002cde8: MOV qword ptr [RCX + 0x30], RSI
0x18002cdec: MOV qword ptr [RCX + 0x38], RDI
0x18002cdf0: MOV qword ptr [RCX + 0x40], R14
0x18002cdf4: LEA RAX, [0x180166648]
0x18002cdfb: MOV qword ptr [RCX], RAX
0x18002cdfe: JMP 0x18002ce03
0x18002ce00: MOV RCX, R13
0x18002ce03: MOV RAX, qword ptr [RBX + 0x60]
0x18002ce07: MOV qword ptr [RAX + 0x148], RCX
0x18002ce0e: MOV ECX, 0x48
0x18002ce13: CALL 0x18015d4d0
0x18002ce18: MOV RCX, RAX
0x18002ce1b: MOV qword ptr [RBP + 0xd8], RAX
0x18002ce22: TEST RAX, RAX
0x18002ce25: JZ 0x18002ce6c
0x18002ce27: LEA RAX, [0x180166128]
0x18002ce2e: MOV qword ptr [RCX], RAX
0x18002ce31: MOV dword ptr [RCX + 0x8], R13D
0x18002ce35: MOV dword ptr [RCX + 0xc], R13D
0x18002ce39: LEA EAX, [R15 + 0x1]
0x18002ce3d: MOV dword ptr [RCX + 0x10], EAX
0x18002ce40: MOV dword ptr [RCX + 0x14], R12D
0x18002ce44: MOV dword ptr [RCX + 0x18], R12D
0x18002ce48: MOV dword ptr [RCX + 0x1c], R13D
0x18002ce4c: MOV dword ptr [RCX + 0x20], R13D
0x18002ce50: MOV qword ptr [RCX + 0x28], R13
0x18002ce54: MOV qword ptr [RCX + 0x30], RSI
0x18002ce58: MOV qword ptr [RCX + 0x38], RDI
0x18002ce5c: MOV qword ptr [RCX + 0x40], R14
0x18002ce60: LEA RAX, [0x180166668]
0x18002ce67: MOV qword ptr [RCX], RAX
0x18002ce6a: JMP 0x18002ce6f
0x18002ce6c: MOV RCX, R13
0x18002ce6f: MOV RAX, qword ptr [RBX + 0x60]
0x18002ce73: MOV qword ptr [RAX + 0x150], RCX
0x18002ce7a: MOV ECX, 0x48
0x18002ce7f: CALL 0x18015d4d0
0x18002ce84: MOV RCX, RAX
0x18002ce87: MOV qword ptr [RBP + 0xd8], RAX
0x18002ce8e: TEST RAX, RAX
0x18002ce91: JZ 0x18002ced8
0x18002ce93: LEA RAX, [0x180166128]
0x18002ce9a: MOV qword ptr [RCX], RAX
0x18002ce9d: MOV dword ptr [RCX + 0x8], R13D
0x18002cea1: MOV dword ptr [RCX + 0xc], R13D
0x18002cea5: LEA EAX, [R15 + 0x1]
0x18002cea9: MOV dword ptr [RCX + 0x10], EAX
0x18002ceac: MOV dword ptr [RCX + 0x14], R12D
0x18002ceb0: MOV dword ptr [RCX + 0x18], R12D
0x18002ceb4: MOV dword ptr [RCX + 0x1c], R13D
0x18002ceb8: MOV dword ptr [RCX + 0x20], R13D
0x18002cebc: MOV qword ptr [RCX + 0x28], R13
0x18002cec0: MOV qword ptr [RCX + 0x30], RSI
0x18002cec4: MOV qword ptr [RCX + 0x38], RDI
0x18002cec8: MOV qword ptr [RCX + 0x40], R14
0x18002cecc: LEA RAX, [0x180166688]
0x18002ced3: MOV qword ptr [RCX], RAX
0x18002ced6: JMP 0x18002cedb
0x18002ced8: MOV RCX, R13
0x18002cedb: MOV RAX, qword ptr [RBX + 0x60]
0x18002cedf: MOV qword ptr [RAX + 0x158], RCX
0x18002cee6: MOV ECX, 0x48
0x18002ceeb: CALL 0x18015d4d0
0x18002cef0: MOV RCX, RAX
0x18002cef3: MOV qword ptr [RBP + 0xd8], RAX
0x18002cefa: TEST RAX, RAX
0x18002cefd: JZ 0x18002cf44
0x18002ceff: LEA RAX, [0x180166128]
0x18002cf06: MOV qword ptr [RCX], RAX
0x18002cf09: MOV dword ptr [RCX + 0x8], R13D
0x18002cf0d: MOV dword ptr [RCX + 0xc], R13D
0x18002cf11: LEA EAX, [R15 + 0x1]
0x18002cf15: MOV dword ptr [RCX + 0x10], EAX
0x18002cf18: MOV dword ptr [RCX + 0x14], R12D
0x18002cf1c: MOV dword ptr [RCX + 0x18], R12D
0x18002cf20: MOV dword ptr [RCX + 0x1c], R13D
0x18002cf24: MOV dword ptr [RCX + 0x20], R13D
0x18002cf28: MOV qword ptr [RCX + 0x28], R13
0x18002cf2c: MOV qword ptr [RCX + 0x30], RSI
0x18002cf30: MOV qword ptr [RCX + 0x38], RDI
0x18002cf34: MOV qword ptr [RCX + 0x40], R14
0x18002cf38: LEA RAX, [0x1801666a8]
0x18002cf3f: MOV qword ptr [RCX], RAX
0x18002cf42: JMP 0x18002cf47
0x18002cf44: MOV RCX, R13
0x18002cf47: MOV RAX, qword ptr [RBX + 0x60]
0x18002cf4b: MOV qword ptr [RAX + 0x160], RCX
0x18002cf52: MOV ECX, 0x48
0x18002cf57: CALL 0x18015d4d0
0x18002cf5c: MOV RCX, RAX
0x18002cf5f: MOV qword ptr [RBP + 0xd8], RAX
0x18002cf66: TEST RAX, RAX
0x18002cf69: JZ 0x18002cfb0
0x18002cf6b: LEA RAX, [0x180166128]
0x18002cf72: MOV qword ptr [RCX], RAX
0x18002cf75: MOV dword ptr [RCX + 0x8], R13D
0x18002cf79: MOV dword ptr [RCX + 0xc], R13D
0x18002cf7d: LEA EAX, [R15 + 0x1]
0x18002cf81: MOV dword ptr [RCX + 0x10], EAX
0x18002cf84: MOV dword ptr [RCX + 0x14], R12D
0x18002cf88: MOV dword ptr [RCX + 0x18], R12D
0x18002cf8c: MOV dword ptr [RCX + 0x1c], R13D
0x18002cf90: MOV dword ptr [RCX + 0x20], R13D
0x18002cf94: MOV qword ptr [RCX + 0x28], R13
0x18002cf98: MOV qword ptr [RCX + 0x30], RSI
0x18002cf9c: MOV qword ptr [RCX + 0x38], RDI
0x18002cfa0: MOV qword ptr [RCX + 0x40], R14
0x18002cfa4: LEA RAX, [0x1801666c8]
0x18002cfab: MOV qword ptr [RCX], RAX
0x18002cfae: JMP 0x18002cfb3
0x18002cfb0: MOV RCX, R13
0x18002cfb3: MOV RAX, qword ptr [RBX + 0x60]
0x18002cfb7: MOV qword ptr [RAX + 0x168], RCX
0x18002cfbe: MOV ECX, 0x48
0x18002cfc3: CALL 0x18015d4d0
0x18002cfc8: MOV RCX, RAX
0x18002cfcb: MOV qword ptr [RBP + 0xd8], RAX
0x18002cfd2: TEST RAX, RAX
0x18002cfd5: JZ 0x18002d01c
0x18002cfd7: LEA RAX, [0x180166128]
0x18002cfde: MOV qword ptr [RCX], RAX
0x18002cfe1: MOV dword ptr [RCX + 0x8], R13D
0x18002cfe5: MOV dword ptr [RCX + 0xc], R13D
0x18002cfe9: LEA EAX, [R15 + 0x1]
0x18002cfed: MOV dword ptr [RCX + 0x10], EAX
0x18002cff0: MOV dword ptr [RCX + 0x14], R12D
0x18002cff4: MOV dword ptr [RCX + 0x18], R12D
0x18002cff8: MOV dword ptr [RCX + 0x1c], R13D
0x18002cffc: MOV dword ptr [RCX + 0x20], R13D
0x18002d000: MOV qword ptr [RCX + 0x28], R13
0x18002d004: MOV qword ptr [RCX + 0x30], RSI
0x18002d008: MOV qword ptr [RCX + 0x38], RDI
0x18002d00c: MOV qword ptr [RCX + 0x40], R14
0x18002d010: LEA RAX, [0x1801666e8]
0x18002d017: MOV qword ptr [RCX], RAX
0x18002d01a: JMP 0x18002d01f
0x18002d01c: MOV RCX, R13
0x18002d01f: MOV RAX, qword ptr [RBX + 0x60]
0x18002d023: MOV qword ptr [RAX + 0x170], RCX
0x18002d02a: MOV ECX, 0x48
0x18002d02f: CALL 0x18015d4d0
0x18002d034: MOV RCX, RAX
0x18002d037: MOV qword ptr [RBP + 0xd8], RAX
0x18002d03e: TEST RAX, RAX
0x18002d041: JZ 0x18002d088
0x18002d043: LEA RAX, [0x180166128]
0x18002d04a: MOV qword ptr [RCX], RAX
0x18002d04d: MOV dword ptr [RCX + 0x8], R13D
0x18002d051: MOV dword ptr [RCX + 0xc], R13D
0x18002d055: LEA EAX, [R15 + 0x1]
0x18002d059: MOV dword ptr [RCX + 0x10], EAX
0x18002d05c: MOV dword ptr [RCX + 0x14], R12D
0x18002d060: MOV dword ptr [RCX + 0x18], R12D
0x18002d064: MOV dword ptr [RCX + 0x1c], R13D
0x18002d068: MOV dword ptr [RCX + 0x20], R13D
0x18002d06c: MOV qword ptr [RCX + 0x28], R13
0x18002d070: MOV qword ptr [RCX + 0x30], RSI
0x18002d074: MOV qword ptr [RCX + 0x38], RDI
0x18002d078: MOV qword ptr [RCX + 0x40], R14
0x18002d07c: LEA RAX, [0x180166708]
0x18002d083: MOV qword ptr [RCX], RAX
0x18002d086: JMP 0x18002d08b
0x18002d088: MOV RCX, R13
0x18002d08b: MOV RAX, qword ptr [RBX + 0x60]
0x18002d08f: MOV qword ptr [RAX + 0x178], RCX
0x18002d096: MOV ECX, 0x48
0x18002d09b: CALL 0x18015d4d0
0x18002d0a0: MOV RCX, RAX
0x18002d0a3: MOV qword ptr [RBP + 0xd8], RAX
0x18002d0aa: LEA R15, [0x180166128]
0x18002d0b1: TEST RAX, RAX
0x18002d0b4: JZ 0x18002d0f4
0x18002d0b6: MOV qword ptr [RAX], R15
0x18002d0b9: MOV dword ptr [RAX + 0x8], R13D
0x18002d0bd: MOV dword ptr [RAX + 0xc], R13D
0x18002d0c1: MOV dword ptr [RAX + 0x10], 0x2
0x18002d0c8: MOV dword ptr [RAX + 0x14], R12D
0x18002d0cc: MOV dword ptr [RAX + 0x18], R12D
0x18002d0d0: MOV dword ptr [RAX + 0x1c], R13D
0x18002d0d4: MOV dword ptr [RAX + 0x20], R13D
0x18002d0d8: MOV qword ptr [RAX + 0x28], R13
0x18002d0dc: MOV qword ptr [RAX + 0x30], RSI
0x18002d0e0: MOV qword ptr [RAX + 0x38], RDI
0x18002d0e4: MOV qword ptr [RAX + 0x40], R14
0x18002d0e8: LEA RAX, [0x180166728]
0x18002d0ef: MOV qword ptr [RCX], RAX
0x18002d0f2: JMP 0x18002d0f7
0x18002d0f4: MOV RCX, R13
0x18002d0f7: MOV RAX, qword ptr [RBX + 0x60]
0x18002d0fb: MOV qword ptr [RAX + 0x180], RCX
0x18002d102: MOV ECX, 0x48
0x18002d107: CALL 0x18015d4d0
0x18002d10c: MOV RCX, RAX
0x18002d10f: MOV qword ptr [RBP + 0xd8], RAX
0x18002d116: TEST RAX, RAX
0x18002d119: JZ 0x18002d15c
0x18002d11b: MOV qword ptr [RAX], R15
0x18002d11e: MOV dword ptr [RAX + 0x8], 0x1
0x18002d125: MOV dword ptr [RAX + 0xc], R13D
0x18002d129: MOV dword ptr [RAX + 0x10], 0x1a
0x18002d130: MOV dword ptr [RAX + 0x14], R12D
0x18002d134: MOV dword ptr [RAX + 0x18], R12D
0x18002d138: MOV dword ptr [RAX + 0x1c], R13D
0x18002d13c: MOV dword ptr [RAX + 0x20], R13D
0x18002d140: MOV qword ptr [RAX + 0x28], R13
0x18002d144: MOV qword ptr [RAX + 0x30], RSI
0x18002d148: MOV qword ptr [RAX + 0x38], RDI
0x18002d14c: MOV qword ptr [RAX + 0x40], R14
0x18002d150: LEA RAX, [0x180166748]
0x18002d157: MOV qword ptr [RCX], RAX
0x18002d15a: JMP 0x18002d15f
0x18002d15c: MOV RCX, R13
0x18002d15f: MOV RAX, qword ptr [RBX + 0x60]
0x18002d163: MOV qword ptr [RAX + 0x188], RCX
0x18002d16a: MOV ECX, 0x48
0x18002d16f: CALL 0x18015d4d0
0x18002d174: MOV RCX, RAX
0x18002d177: MOV qword ptr [RBP + 0xd8], RAX
0x18002d17e: TEST RAX, RAX
0x18002d181: JZ 0x18002d1c4
0x18002d183: MOV qword ptr [RAX], R15
0x18002d186: MOV dword ptr [RAX + 0x8], 0x1
0x18002d18d: MOV dword ptr [RAX + 0xc], R13D
0x18002d191: MOV dword ptr [RAX + 0x10], 0xb
0x18002d198: MOV dword ptr [RAX + 0x14], R12D
0x18002d19c: MOV dword ptr [RAX + 0x18], R12D
0x18002d1a0: MOV dword ptr [RAX + 0x1c], R13D
0x18002d1a4: MOV dword ptr [RAX + 0x20], R13D
0x18002d1a8: MOV qword ptr [RAX + 0x28], R13
0x18002d1ac: MOV qword ptr [RAX + 0x30], RSI
0x18002d1b0: MOV qword ptr [RAX + 0x38], RDI
0x18002d1b4: MOV qword ptr [RAX + 0x40], R14
0x18002d1b8: LEA RAX, [0x180166768]
0x18002d1bf: MOV qword ptr [RCX], RAX
0x18002d1c2: JMP 0x18002d1c7
0x18002d1c4: MOV RCX, R13
0x18002d1c7: MOV RAX, qword ptr [RBX + 0x60]
0x18002d1cb: MOV qword ptr [RAX + 0x190], RCX
0x18002d1d2: MOV ECX, 0x48
0x18002d1d7: CALL 0x18015d4d0
0x18002d1dc: MOV RCX, RAX
0x18002d1df: MOV qword ptr [RBP + 0xd8], RAX
0x18002d1e6: TEST RAX, RAX
0x18002d1e9: JZ 0x18002d22c
0x18002d1eb: MOV qword ptr [RAX], R15
0x18002d1ee: MOV dword ptr [RAX + 0x8], 0x1
0x18002d1f5: MOV dword ptr [RAX + 0xc], R13D
0x18002d1f9: MOV dword ptr [RAX + 0x10], 0xc
0x18002d200: MOV dword ptr [RAX + 0x14], R12D
0x18002d204: MOV dword ptr [RAX + 0x18], R12D
0x18002d208: MOV dword ptr [RAX + 0x1c], R13D
0x18002d20c: MOV dword ptr [RAX + 0x20], R13D
0x18002d210: MOV qword ptr [RAX + 0x28], R13
0x18002d214: MOV qword ptr [RAX + 0x30], RSI
0x18002d218: MOV qword ptr [RAX + 0x38], RDI
0x18002d21c: MOV qword ptr [RAX + 0x40], R14
0x18002d220: LEA RAX, [0x180166788]
0x18002d227: MOV qword ptr [RCX], RAX
0x18002d22a: JMP 0x18002d22f
0x18002d22c: MOV RCX, R13
0x18002d22f: MOV RAX, qword ptr [RBX + 0x60]
0x18002d233: MOV qword ptr [RAX + 0x198], RCX
0x18002d23a: MOV ECX, 0x48
0x18002d23f: CALL 0x18015d4d0
0x18002d244: MOV RDX, RAX
0x18002d247: MOV qword ptr [RBP + 0xd8], RAX
0x18002d24e: TEST RAX, RAX
0x18002d251: JZ 0x18002d294
0x18002d253: MOV qword ptr [RAX], R15
0x18002d256: MOVZX ECX, byte ptr [RBP + 0x50]
0x18002d25a: MOV dword ptr [RAX + 0x8], ECX
0x18002d25d: MOV dword ptr [RAX + 0xc], R13D
0x18002d261: MOV dword ptr [RAX + 0x10], 0x9
0x18002d268: MOV dword ptr [RAX + 0x14], R12D
0x18002d26c: MOV dword ptr [RAX + 0x18], R12D
0x18002d270: MOV dword ptr [RAX + 0x1c], R13D
0x18002d274: MOV dword ptr [RAX + 0x20], R13D
0x18002d278: MOV qword ptr [RAX + 0x28], R13
0x18002d27c: MOV qword ptr [RAX + 0x30], RSI
0x18002d280: MOV qword ptr [RAX + 0x38], RDI
0x18002d284: MOV qword ptr [RAX + 0x40], R14
0x18002d288: LEA RAX, [0x1801667a8]
0x18002d28f: MOV qword ptr [RDX], RAX
0x18002d292: JMP 0x18002d297
0x18002d294: MOV RDX, R13
0x18002d297: MOV RAX, qword ptr [RBX + 0x60]
0x18002d29b: MOV qword ptr [RAX + 0x1a0], RDX
0x18002d2a2: MOV ECX, 0x48
0x18002d2a7: CALL 0x18015d4d0
0x18002d2ac: MOV RDX, RAX
0x18002d2af: MOV qword ptr [RBP + 0xd8], RAX
0x18002d2b6: TEST RAX, RAX
0x18002d2b9: JZ 0x18002d2fc
0x18002d2bb: MOV qword ptr [RAX], R15
0x18002d2be: MOVZX ECX, byte ptr [RBP + 0x58]
0x18002d2c2: MOV dword ptr [RAX + 0x8], ECX
0x18002d2c5: MOV dword ptr [RAX + 0xc], R13D
0x18002d2c9: MOV dword ptr [RAX + 0x10], 0x9
0x18002d2d0: MOV dword ptr [RAX + 0x14], R12D
0x18002d2d4: MOV dword ptr [RAX + 0x18], R12D
0x18002d2d8: MOV dword ptr [RAX + 0x1c], R13D
0x18002d2dc: MOV dword ptr [RAX + 0x20], R13D
0x18002d2e0: MOV qword ptr [RAX + 0x28], R13
0x18002d2e4: MOV qword ptr [RAX + 0x30], RSI
0x18002d2e8: MOV qword ptr [RAX + 0x38], RDI
0x18002d2ec: MOV qword ptr [RAX + 0x40], R14
0x18002d2f0: LEA RAX, [0x1801667c8]
0x18002d2f7: MOV qword ptr [RDX], RAX
0x18002d2fa: JMP 0x18002d2ff
0x18002d2fc: MOV RDX, R13
0x18002d2ff: MOV RAX, qword ptr [RBX + 0x60]
0x18002d303: MOV qword ptr [RAX + 0x1a8], RDX
0x18002d30a: MOV ECX, 0x48
0x18002d30f: CALL 0x18015d4d0
0x18002d314: MOV qword ptr [RBP + 0xd8], RAX
0x18002d31b: TEST RAX, RAX
0x18002d31e: JZ 0x18002d361
0x18002d320: MOV qword ptr [RAX], R15
0x18002d323: MOV dword ptr [RAX + 0x8], 0x1
0x18002d32a: MOV dword ptr [RAX + 0xc], R13D
0x18002d32e: MOV dword ptr [RAX + 0x10], 0xf
0x18002d335: MOV dword ptr [RAX + 0x14], R12D
0x18002d339: MOV dword ptr [RAX + 0x18], R12D
0x18002d33d: MOV dword ptr [RAX + 0x1c], R13D
0x18002d341: MOV dword ptr [RAX + 0x20], R13D
0x18002d345: MOV qword ptr [RAX + 0x28], R13
0x18002d349: MOV qword ptr [RAX + 0x30], RSI
0x18002d34d: MOV qword ptr [RAX + 0x38], RDI
0x18002d351: MOV qword ptr [RAX + 0x40], R14
0x18002d355: LEA RCX, [0x1801667e8]
0x18002d35c: MOV qword ptr [RAX], RCX
0x18002d35f: JMP 0x18002d364
0x18002d361: MOV RAX, R13
0x18002d364: MOV RCX, qword ptr [RBX + 0x60]
0x18002d368: MOV qword ptr [RCX + 0x1b0], RAX
0x18002d36f: MOV RCX, qword ptr [RBX + 0x60]
0x18002d373: MOV qword ptr [RCX + 0x1b8], R13
0x18002d37a: MOVSXD RCX, dword ptr [RBX + 0x4]
0x18002d37e: MOV EAX, 0x4
0x18002d383: MUL RCX
0x18002d386: CMOVO RAX, R12
0x18002d38a: MOV RCX, RAX
0x18002d38d: CALL 0x18015d4e8
0x18002d392: MOV qword ptr [RBX + 0x50], RAX
0x18002d396: MOV EDX, R13D
0x18002d399: CMP dword ptr [RBX + 0x4], 0x0
0x18002d39d: JLE 0x18002d3b5
0x18002d39f: MOV RCX, R13
0x18002d3a2: MOV RAX, qword ptr [RBX + 0x50]
0x18002d3a6: MOV dword ptr [RCX + RAX*0x1], R13D
0x18002d3aa: INC EDX
0x18002d3ac: LEA RCX, [RCX + 0x4]
0x18002d3b0: CMP EDX, dword ptr [RBX + 0x4]
0x18002d3b3: JL 0x18002d3a2
0x18002d3b5: CMP dword ptr [RBX + 0x8], 0x0
0x18002d3b9: JZ 0x18002d3c4
0x18002d3bb: MOV RCX, RBX
0x18002d3be: CALL 0x180089ac0
0x18002d3c3: NOP
0x18002d3c4: MOV RAX, RBX
0x18002d3c7: MOV RBX, qword ptr [RSP + 0x78]
0x18002d3cc: ADD RSP, 0x30
0x18002d3d0: POP R15
0x18002d3d2: POP R14
0x18002d3d4: POP R13
0x18002d3d6: POP R12
0x18002d3d8: POP RDI
0x18002d3d9: POP RSI
0x18002d3da: POP RBP
0x18002d3db: RET