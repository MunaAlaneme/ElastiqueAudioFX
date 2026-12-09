
ulong sym.sfzplane_x64.dll_iff_FindMarker(int64_t arg1,int64_t arg2,int64_t arg3)

{
    uchar uVar1;
    uchar uVar2;
    uint8_t uVar3;
    int iVar4;
    uint32_t uVar5;
    ulong uVar6;
    uchar *puVar7;
    uchar *puVar8;
    ushort uStackX_20;
    int aiStack_48 [2];
    ulong uStack_40;
    int aiStack_38 [4];
    
    uVar6 = sym.sfzplane_x64.dll_iff_FindChunkFromStart(arg1,0x4d41524b,&uStack_40);
    if (-1 < uVar6) {
        iVar4 = sym.sfzplane_x64.dll_SfReadFile(arg1,&uStackX_20,2,aiStack_48,0);
        if ((iVar4 == 0) || (aiStack_48[0] != 2)) {
            return 0x8004e008;
        }
        uStackX_20 = CONCAT11(uStackX_20,uStackX_20._1_1_);
        if (uStackX_20 != 0) {
            iVar4 = uStack_40;
            do {
                if (iVar4 < 1) break;
                sym.sfzplane_x64.dll_SfReadFile(arg1,arg2,7,aiStack_38,0);
                if (aiStack_38[0] != 7) {
                    return 0x8004e080;
                }
                puVar7 = arg2;
                do {
                    uVar1 = puVar7[1];
                    puVar8 = puVar7 + 2;
                    puVar7[1] = *puVar7;
                    *puVar7 = uVar1;
                    puVar7 = puVar8;
                } while (puVar8 < arg2 + 2U);
                puVar7 = arg2 + 2U;
                do {
                    uVar1 = puVar7[3];
                    puVar8 = puVar7 + 4;
                    puVar7[3] = *puVar7;
                    uVar2 = puVar7[2];
                    puVar7[2] = puVar7[1];
                    puVar7[1] = uVar2;
                    *puVar7 = uVar1;
                    puVar7 = puVar8;
                } while (puVar8 < arg2 + 6U);
                if (*arg2 == arg3) {
                    return 0;
                }
                uVar3 = *(arg2 + 6);
                uVar5 = uVar3 + 1;
                if ((uVar3 & 1) != 0) {
                    uVar5 = uVar3;
                }
                uStack_40 = uVar5;
                (*_sym.imp.KERNEL32.dll_SetFilePointer)(arg1,uVar5,&uStack_40 + 4,1);
                uStackX_20 = uStackX_20 + -1;
                iVar4 = iVar4 + (-7 - uVar5);
            } while (uStackX_20 != 0);
        }
        uVar6 = 0x8004e00a;
    }
    return uVar6;
}

