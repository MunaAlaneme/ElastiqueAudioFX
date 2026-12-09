
//WARNING: Variable defined which should be unmapped: var_bp_8h
//WARNING: Variable defined which should be unmapped: var_bp_10h

ulong sym.sfzplane_x64.dll_riff_ReadRIFFCDDA(int64_t arg1,int64_t arg2)

{
    int iVar1;
    uint32_t uVar2;
    uint32_t uVar3;
    uint32_t uVar4;
    uint32_t uVar5;
    int aiStackX_18 [2];
    uint32_t auStackX_20 [2];
    uint64_t var_40h;
    HANDLE hFile;
    ulong uStack_38;
    int aiStack_30 [2];
    int64_t var_bp_10h;
    uint64_t var_bp_8h;
    
    iVar1 = sym.sfzplane_x64.dll_SfReadFile(arg1,auStackX_20,4,aiStackX_18,0);
    if ((((iVar1 != 0) && (aiStackX_18[0] == 4)) &&
        (iVar1 = sym.sfzplane_x64.dll_SfReadFile(arg1,&uStack_38,4,aiStackX_18,0), iVar1 != 0)) &&
       (aiStackX_18[0] == 4)) {
        if (auStackX_20[0] != 0x46464952) {
            return 0x8004e080;
        }
        uVar3 = uStack_38 - 4;
        iVar1 = sym.sfzplane_x64.dll_SfReadFile(arg1,auStackX_20,4,aiStack_30,0);
        if ((iVar1 != 0) && (aiStack_30[0] == 4)) {
            if (auStackX_20[0] != 0x41444443) {
                return 0x8004e00b;
            }
            while( true ) {
                if (uVar3 < 8) {
                    return 0x8004e00a;
                }
                iVar1 = sym.sfzplane_x64.dll_SfReadFile(arg1,aiStack_30,4,aiStackX_18,0);
                if (iVar1 == 0) {
                    return 0x8004e008;
                }
                if (aiStackX_18[0] != 4) {
                    return 0x8004e008;
                }
                iVar1 = sym.sfzplane_x64.dll_SfReadFile(arg1,auStackX_20,4,aiStackX_18,0);
                if (iVar1 == 0) {
                    return 0x8004e008;
                }
                if (aiStackX_18[0] != 4) {
                    return 0x8004e008;
                }
                uVar4 = uVar3 - 8;
                if (aiStack_30[0] == 0x20746d66) break;
                uVar2 = auStackX_20[0] + 1;
                if ((auStackX_20[0] & 1) == 0) {
                    uVar2 = auStackX_20[0];
                }
                uStack_38 = uVar2;
                (*_sym.imp.KERNEL32.dll_SetFilePointer)(arg1,uVar2,&uStack_38 + 4,1);
                uVar5 = uVar4 - uVar2;
                uVar3 = 0;
                auStackX_20[0] = uVar2;
                if (uVar5 <= uVar4) {
                    uVar3 = uVar5;
                }
            }
            if (auStackX_20[0] != 0x18) {
                return 0x8004e01c;
            }
            aiStackX_18[0] = 0;
            iVar1 = sym.sfzplane_x64.dll_SfReadFile(arg1,arg2,0x18,aiStackX_18,0);
            if ((iVar1 != 0) && (aiStackX_18[0] == 0x18)) {
                return 0;
            }
        }
    }
    return 0x8004e008;
}

