
ulong sym.sfzplane_x64.dll_riff64_WriteData(int64_t arg1,int lpBuffer,DWORD nNumberOfBytesToWrite,int64_t arg4)

{
    int iVar1;
    int iVar2;
    uint64_t uVar3;
    ulong uVar4;
    uint in_register_00000014;
    int iVar5;
    uint in_R8;
    uchar auStackX_18 [16];
    uint32_t uStack_28;
    uchar auStack_24 [12];
    
    auStackX_18[0] = 0;
    iVar1 = (*_sym.imp.KERNEL32.dll_WriteFile)
                      (arg1,CONCAT44(in_register_00000014,lpBuffer),CONCAT44(in_R8,nNumberOfBytesToWrite),
                       &uStack_28,0);
    if (iVar1 == 0) {
code_r0x00018027c35e:
        uVar4 = 0x8004e009;
    }
    else {
        uVar3 = uStack_28;
        if ((uStack_28 & 7) != 0) {
            iVar1 = 0;
            iVar5 = 8 - (uStack_28 & 7);
            if (0 < iVar5) {
                do {
                    iVar2 = (*_sym.imp.KERNEL32.dll_WriteFile)(arg1,auStackX_18,1,auStack_24,0);
                    if (iVar2 == 0) goto code_r0x00018027c35e;
                    iVar1 = iVar1 + 1;
                    uStack_28 = uStack_28 + 1;
                    uVar3 = uStack_28;
                } while (iVar1 < iVar5);
            }
        }
        if (arg4 != 0) {
            *arg4 = uVar3;
        }
        uVar4 = 0;
    }
    return uVar4;
}

