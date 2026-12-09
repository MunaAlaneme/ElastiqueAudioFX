
//WARNING: Variable defined which should be unmapped: var_10h
//WARNING: Type propagation algorithm not settling

ulong sym.sfzplane_x64.dll_riff_FindListChunkFromStart(int64_t arg1,int64_t arg2,int64_t arg3)

{
    uint32_t uVar1;
    int iVar2;
    ulong uVar3;
    uint32_t uVar4;
    uint64_t uVar5;
    ulong uStackX_20;
    int lpDistanceToMoveHigh;
    ulong uStack_38;
    int aiStack_30 [2];
    uint64_t var_10h;
    
    (*_sym.imp.KERNEL32.dll_SetFilePointer)(arg1,0,0,0);
    iVar2 = sym.sfzplane_x64.dll_SfReadFile(arg1,&uStack_38,4,&uStackX_20,0);
    if ((((iVar2 != 0) && (uStackX_20 == 4)) &&
        (iVar2 = sym.sfzplane_x64.dll_SfReadFile(arg1,&uStack_38 + 4,4,&uStackX_20,0), iVar2 != 0)) &&
       (uStackX_20 == 4)) {
        if (uStack_38 != 0x46464952) {
            return 0x8004e080;
        }
        uStackX_20 = CONCAT44(uStackX_20._4_4_,uStack_38._4_4_ + -4);
        iVar2 = sym.sfzplane_x64.dll_SfReadFile(arg1,&uStack_38,4,aiStack_30,0);
        if ((iVar2 != 0) && (aiStack_30[0] == 4)) {
            uVar3 = sym.sfzplane_x64.dll_riff_FindChunkHeader(arg1,0x5453494c,&uStack_38,&uStackX_20);
            if (-1 < uVar3) {
                do {
                    uVar4 = uStackX_20;
                    if (uStackX_20 < 4) {
                        return 0x8004e00a;
                    }
                    iVar2 = sym.sfzplane_x64.dll_SfReadFile(arg1,&uStack_38 + 4,4,aiStack_30,0);
                    if ((iVar2 == 0) || (aiStack_30[0] != 4)) {
                        return 0x8004e008;
                    }
                    uVar4 = uVar4 - 4;
                    if (uStack_38._4_4_ == arg2) {
                        uStackX_20._0_4_ = uStack_38 - 4;
                        goto code_r0x0001802782a5;
                    }
                    if ((uStack_38 & 1) != 0) {
                        uStack_38._0_4_ = uStack_38 + 1;
                    }
                    uVar1 = uStack_38;
                    uVar5 = uStack_38;
                    uStackX_20 = uVar5 - 4;
                    (*_sym.imp.KERNEL32.dll_SetFilePointer)(arg1,uStackX_20 & 0xffffffff,&uStackX_20 + 4,1);
                    iVar2 = (uVar4 - uVar1) + 4;
                    if (uVar4 < (uVar4 - uVar5) + 4) {
                        iVar2 = 0;
                    }
                    uStackX_20 = CONCAT44(uStackX_20._4_4_,iVar2);
                    uVar3 = sym.sfzplane_x64.dll_riff_FindChunkHeader(arg1,0x5453494c,&uStack_38,&uStackX_20);
                } while (-1 < uVar3);
                if (-1 < uVar3) {
code_r0x0001802782a5:
                    if (arg3 != 0) {
                        *arg3 = uStackX_20;
                    }
                    uVar3 = 0;
                }
            }
            return uVar3;
        }
    }
    return 0x8004e008;
}

