
ulong sym.sfzplane_x64.dll_SfBWFField_Copy(int64_t arg1,uint64_t arg2)

{
    int16_t iVar1;
    int64_t iVar2;
    ulong uVar3;
    int16_t *piVar4;
    int64_t iVar5;
    int16_t *piVar6;
    
    *(arg1 + 0x14) = *(arg2 + 0x14);
    if (*(arg2 + 0x28) != 0) {
        *arg1 = *arg2;
        *(arg1 + 4) = *(arg2 + 4);
        *(arg1 + 8) = *(arg2 + 8);
        *(arg1 + 0xc) = *(arg2 + 0xc);
        *(arg1 + 0x10) = *(arg2 + 0x10);
        *(arg1 + 0x18) = *(arg2 + 0x18);
        *(arg1 + 0x40) = *(arg2 + 0x40);
        *(arg1 + 0x30) = *(arg2 + 0x30);
        *(arg1 + 0x14) = *(arg2 + 0x14);
        if (*(arg2 + 0x20) != 0) {
            iVar2 = -1;
            do {
                iVar5 = iVar2;
                iVar2 = iVar5 + 1;
            } while (*(*(arg2 + 0x20) + 2 + iVar5 * 2) != 0);
            uVar3 = (*_sym.imp.KERNEL32.dll_GlobalAlloc)(0x42,(iVar5 + 2) * 2);
            piVar4 = (*_sym.imp.KERNEL32.dll_GlobalLock)(uVar3);
            *(arg1 + 0x20) = piVar4;
            if (piVar4 == NULL) goto code_r0x00018027a962;
            piVar6 = *(arg2 + 0x20);
            do {
                iVar1 = *piVar6;
                piVar6 = piVar6 + 1;
                *piVar4 = iVar1;
                piVar4 = piVar4 + 1;
            } while (iVar1 != 0);
        }
        if (*(arg2 + 0x28) != 0) {
            iVar2 = -1;
            do {
                iVar5 = iVar2;
                iVar2 = iVar5 + 1;
            } while (*(*(arg2 + 0x28) + 2 + iVar5 * 2) != 0);
            uVar3 = (*_sym.imp.KERNEL32.dll_GlobalAlloc)(0x42,(iVar5 + 2) * 2);
            piVar4 = (*_sym.imp.KERNEL32.dll_GlobalLock)(uVar3);
            *(arg1 + 0x28) = piVar4;
            if (piVar4 == NULL) goto code_r0x00018027a962;
            piVar6 = *(arg2 + 0x28);
            do {
                iVar1 = *piVar6;
                piVar6 = piVar6 + 1;
                *piVar4 = iVar1;
                piVar4 = piVar4 + 1;
            } while (iVar1 != 0);
        }
        if (*(arg2 + 0x48) != 0) {
            iVar2 = -1;
            do {
                iVar5 = iVar2;
                iVar2 = iVar5 + 1;
            } while (*(*(arg2 + 0x48) + 2 + iVar5 * 2) != 0);
            uVar3 = (*_sym.imp.KERNEL32.dll_GlobalAlloc)(0x42,(iVar5 + 2) * 2);
            piVar4 = (*_sym.imp.KERNEL32.dll_GlobalLock)(uVar3);
            *(arg1 + 0x48) = piVar4;
            if (piVar4 == NULL) goto code_r0x00018027a962;
            piVar6 = *(arg2 + 0x48);
            do {
                iVar1 = *piVar6;
                piVar6 = piVar6 + 1;
                *piVar4 = iVar1;
                piVar4 = piVar4 + 1;
            } while (iVar1 != 0);
        }
        iVar2 = -1;
        if (*(arg2 + 0x38) != 0) {
            do {
                iVar5 = iVar2;
                iVar2 = iVar5 + 1;
            } while (*(*(arg2 + 0x38) + 2 + iVar5 * 2) != 0);
            uVar3 = (*_sym.imp.KERNEL32.dll_GlobalAlloc)(0x42,(iVar5 + 2) * 2);
            piVar4 = (*_sym.imp.KERNEL32.dll_GlobalLock)(uVar3);
            *(arg1 + 0x38) = piVar4;
            if (piVar4 == NULL) {
code_r0x00018027a962:
                sym.sfzplane_x64.dll_SfBWFField_Free(arg1);
                return 0x8007000e;
            }
            piVar6 = *(arg2 + 0x38);
            do {
                iVar1 = *piVar6;
                piVar6 = piVar6 + 1;
                *piVar4 = iVar1;
                piVar4 = piVar4 + 1;
            } while (iVar1 != 0);
        }
    }
    return 0;
}

