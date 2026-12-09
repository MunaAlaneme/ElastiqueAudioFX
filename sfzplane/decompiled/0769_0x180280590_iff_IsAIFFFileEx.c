
//WARNING: Variable defined which should be unmapped: var_10h
//WARNING: Variable defined which should be unmapped: var_16h
//WARNING: Variable defined which should be unmapped: var_28h

void sym.sfzplane_x64.dll_iff_IsAIFFFileEx(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    uchar uVar1;
    uchar uVar2;
    uint32_t uVar3;
    ushort uVar4;
    int iVar5;
    int *piVar6;
    int *piVar7;
    uint32_t uVar8;
    uchar auStack_a8 [32];
    ulong uStack_88;
    uint uStack_78;
    int iStack_74;
    uint32_t auStack_70 [2];
    int iStack_68;
    uint32_t uStack_64;
    int iStack_60;
    uint32_t uStack_5c;
    int aiStack_58 [4];
    uint64_t var_40h;
    uint64_t var_38h;
    uint64_t var_30h;
    int64_t var_28h;
    int8_t var_16h;
    int8_t var_15h;
    int8_t var_14h;
    int8_t var_13h;
    int64_t var_10h;
    
    var_38h = global.hTemplateFile.0x180327f38 ^ auStack_a8;
    if (arg3 != 0) {
        *arg3 = 0;
    }
    if (arg4 != 0) {
        *arg4 = 0;
    }
    (*_sym.imp.KERNEL32.dll_SetFilePointer)(arg1,0,0,0);
    uStack_88 = 0;
    iVar5 = sym.sfzplane_x64.dll_SfReadFile(arg1,&iStack_68,8,auStack_70);
    if ((iVar5 != 0) && (auStack_70[0] == 8)) {
        piVar7 = &iStack_68;
        do {
            uVar1 = *(piVar7 + 3);
            piVar6 = piVar7 + 1;
            *(piVar7 + 3) = *piVar7;
            uVar2 = *(piVar7 + 2);
            *(piVar7 + 2) = *(piVar7 + 1);
            *piVar7 = uVar1;
            *(piVar7 + 1) = uVar2;
            piVar7 = piVar6;
        } while (piVar6 < &iStack_60);
        if (iStack_68 == 0x464f524d) {
            uStack_88 = 0;
            iVar5 = sym.sfzplane_x64.dll_SfReadFile(arg1,&uStack_78,4,&iStack_74);
            if ((iVar5 != 0) && (iStack_74 == 4)) {
                uVar4 = CONCAT11(uStack_78,uStack_78._1_1_);
                uStack_78 = CONCAT22(uVar4,CONCAT11(uStack_78._2_1_,uStack_78._3_1_));
                if (arg2 != 0) {
                    *arg2 = uStack_64;
                }
                if ((uStack_78 != 0x41494646) && (uStack_78 == 0x41494643)) {
                    if (arg3 != 0) {
                        *arg3 = 1;
                    }
                    sym.sfzplane_x64.dll_riff_SaveLocation(arg1,auStack_70);
                    for (uVar8 = uStack_64; 7 < uVar8; uVar8 = uVar8 + (-8 - uVar3)) {
                        uStack_88 = 0;
                        iVar5 = sym.sfzplane_x64.dll_SfReadFile(arg1,&iStack_60,8,&iStack_74);
                        if ((iVar5 == 0) || (iStack_74 != 8)) break;
                        piVar7 = &iStack_60;
                        do {
                            uVar1 = *(piVar7 + 3);
                            piVar6 = piVar7 + 1;
                            *(piVar7 + 3) = *piVar7;
                            uVar2 = *(piVar7 + 2);
                            *(piVar7 + 2) = *(piVar7 + 1);
                            *piVar7 = uVar1;
                            *(piVar7 + 1) = uVar2;
                            piVar7 = piVar6;
                        } while (piVar6 < aiStack_58);
                        if (iStack_60 == 0x434f4d4d) {
                            uStack_88 = 0;
                            sym.sfzplane_x64.dll_SfReadFile(arg1,aiStack_58,0x16,&iStack_74);
                            uVar4 = CONCAT11(var_40h._2_1_,var_40h._3_1_);
                            var_40h._2_4_ = CONCAT22(uVar4,CONCAT11(var_40h._4_1_,var_40h._5_1_));
                            if (((var_40h._2_4_ != 0x4e4f4e45) && (var_40h._2_4_ == 0x736f7774)) && (arg4 != 0)) {
                                *arg4 = 1;
                            }
                            break;
                        }
                        uVar3 = uStack_5c + 1;
                        if ((uStack_5c & 1) == 0) {
                            uVar3 = uStack_5c;
                        }
                        (*_sym.imp.KERNEL32.dll_SetFilePointer)(arg1,uVar3,0,1);
                        uStack_5c = uVar3;
                    }
                    sym.sfzplane_x64.dll_riff_RestoreLocation(arg1,auStack_70[0]);
                }
            }
        }
    }
    fcn.1802a2a80(var_38h ^ auStack_a8);
    return;
}

