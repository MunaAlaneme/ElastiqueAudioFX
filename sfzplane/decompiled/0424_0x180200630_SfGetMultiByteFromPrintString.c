
uchar * sym.sfzplane_x64.dll_SfGetMultiByteFromPrintString(UINT CodePage,uint64_t arg2)

{
    uint32_t uVar1;
    int iVar2;
    int64_t iVar3;
    uchar *puVar4;
    int iVar5;
    
    if (arg2 == 0) {
        iVar3 = 0;
    }
    else {
        iVar3 = -1;
        do {
            iVar3 = iVar3 + 1;
        } while (*(arg2 + iVar3 * 2) != 0);
    }
    iVar5 = iVar3 * 2;
    uVar1 = iVar5 + 2;
    puVar4 = sym.sfzplane_x64.dll_SfGetTempStringBuffer(CodePage,uVar1);
    if (puVar4 == NULL) {
        puVar4 = 0x18032f422;
    }
    else {
        if (*arg2 == 0) {
            *puVar4 = 0;
            iVar2 = 1;
        }
        else {
            iVar2 = (*_sym.imp.KERNEL32.dll_WideCharToMultiByte)(0,0,arg2,0xffffffff,puVar4,uVar1,0,0);
        }
        puVar4[iVar5 + 1] = 0;
        iVar5 = iVar2 + -1;
        if (iVar2 < 1) {
            iVar5 = 0;
        }
        if (iVar5 == 0) {
            *puVar4 = 0;
        }
    }
    return puVar4;
}

