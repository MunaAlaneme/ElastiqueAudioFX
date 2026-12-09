
ulong sym.sfzplane_x64.dll_riff_FindChunkHeaderInRIFF(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    int iVar1;
    uint32_t uVar2;
    ulong uVar3;
    uint32_t uVar4;
    uint32_t uVar5;
    uint32_t uVar6;
    int aiStackX_20 [2];
    uint32_t auStack_48 [2];
    ulong uStack_40;
    int aiStack_38 [4];
    
    (*_sym.imp.KERNEL32.dll_SetFilePointer)(arg1,0,0,0);
    iVar1 = sym.sfzplane_x64.dll_SfReadFile(arg1,auStack_48,4,aiStackX_20,0);
    if ((((iVar1 != 0) && (aiStackX_20[0] == 4)) &&
        (iVar1 = sym.sfzplane_x64.dll_SfReadFile(arg1,&uStack_40,4,aiStackX_20,0), iVar1 != 0)) &&
       (aiStackX_20[0] == 4)) {
        if (auStack_48[0] != 0x46464952) {
            return 0x8004e080;
        }
        uVar5 = uStack_40 - 4;
        iVar1 = sym.sfzplane_x64.dll_SfReadFile(arg1,auStack_48,4,aiStack_38,0);
        if ((iVar1 != 0) && (aiStack_38[0] == 4)) {
            uVar6 = uVar5;
            do {
                if (uVar6 < 8) {
                    uVar3 = 0x8004e00a;
code_r0x000180277f83:
                    if (arg4 == 0) {
                        return uVar3;
                    }
                    *arg4 = uVar6;
                    return uVar3;
                }
                iVar1 = sym.sfzplane_x64.dll_SfReadFile(arg1,aiStack_38,4,aiStackX_20,0);
                if (((iVar1 == 0) || (aiStackX_20[0] != 4)) ||
                   ((iVar1 = sym.sfzplane_x64.dll_SfReadFile(arg1,auStack_48,4,aiStackX_20,0), iVar1 == 0 ||
                    (aiStackX_20[0] != 4)))) {
                    uVar3 = 0x8004e008;
                    uVar6 = uVar5;
                    goto code_r0x000180277f83;
                }
                uVar4 = uVar6 - 8;
                if (aiStack_38[0] == arg2) {
                    if (arg3 != 0) {
                        *arg3 = auStack_48[0];
                    }
                    if (arg4 != 0) {
                        *arg4 = uVar4;
                    }
                    return 0;
                }
                uVar2 = auStack_48[0] + 1;
                if ((auStack_48[0] & 1) == 0) {
                    uVar2 = auStack_48[0];
                }
                uStack_40 = uVar2;
                (*_sym.imp.KERNEL32.dll_SetFilePointer)(arg1,uVar2,&uStack_40 + 4,1);
                uVar6 = 0;
                auStack_48[0] = uVar2;
                if (uVar4 - uVar2 <= uVar4) {
                    uVar6 = uVar4 - uVar2;
                }
            } while( true );
        }
    }
    return 0x8004e008;
}

