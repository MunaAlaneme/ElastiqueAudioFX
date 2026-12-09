
//WARNING: Variable defined which should be unmapped: var_9h
//WARNING: Variable defined which should be unmapped: var_11h
//WARNING: Variable defined which should be unmapped: var_19h
//WARNING: Variable defined which should be unmapped: var_21h
//WARNING: Variable defined which should be unmapped: var_29h
//WARNING: Variable defined which should be unmapped: var_31h

void sym.sfzplane_x64.dll_RF64_FindChunk(int64_t arg1,int64_t arg2,int64_t arg3,uint32_t arg4)

{
    uint uVar1;
    uint64_t uVar2;
    ulong uVar3;
    uint32_t uVar4;
    uint64_t uVar5;
    int iVar6;
    bool bVar7;
    ulong *in_stack_00000028;
    uint64_t *in_stack_00000030;
    int64_t *in_stack_00000038;
    uchar auStack_e8 [32];
    ulong uStack_c8;
    uint32_t uStack_b8;
    uint uStack_b4;
    ulong uStack_b0;
    uint uStack_a8;
    uint uStack_a4;
    int iStack_a0;
    uint32_t uStack_9c;
    uint32_t uStack_98;
    uint uStack_90;
    uint uStack_8c;
    int64_t *piStack_88;
    uint64_t *puStack_80;
    uchar auStack_78 [3];
    int lpDistanceToMoveHigh;
    LONG lDistanceToMove;
    int32_t var_65h;
    int32_t var_61h;
    int32_t var_5dh;
    int64_t var_59h;
    uint32_t var_51h;
    int32_t var_49h;
    int32_t var_45h;
    int64_t var_41h;
    int64_t var_39h;
    int64_t var_31h;
    int64_t var_29h;
    int64_t var_21h;
    int64_t var_19h;
    int32_t var_11h;
    int64_t var_9h;
    
    *NULL = global.hTemplateFile.0x180327f38 ^ auStack_e8;
    _auStack_78 = in_stack_00000028;
    piStack_88 = in_stack_00000038;
    uStack_98 = arg4;
    puStack_80 = arg3;
    if (arg1 - 1U < 0xfffffffffffffffe) {
        uStack_b4 = 0;
        (*_sym.imp.KERNEL32.dll_SetFilePointer)(arg1,0,&uStack_b4,0);
        uStack_c8 = 0;
        sym.sfzplane_x64.dll_SfReadFile(arg1,&var_49h + 1,0xc,&uStack_b8);
        bVar7 = false;
        stack0xffffffffffffff90 = 0;
        stack0xffffffffffffff98 = 0;
        stack0xffffffffffffffa0 = 0;
        stack0xffffffffffffffa8 = 0;
        if ((stack0xffffffffffffffb0 == 0x46464952) || (stack0xffffffffffffffb0 == 0x34364652)) {
            uVar5 = stack0xffffffffffffffb4;
            iVar6 = 0;
            while( true ) {
                uStack_c8 = 0;
                sym.sfzplane_x64.dll_SfReadFile(arg1,&iStack_a0,8,&uStack_b8);
                if (uStack_b8 < 8) break;
                if ((uStack_9c != 0xffffffff) && ((uStack_9c & 1) != 0)) {
                    uStack_9c = uStack_9c + 1;
                }
                uVar5 = uVar5 - 8;
                if (iStack_a0 == arg2) {
                    if (puStack_80 != NULL) {
                        if ((bVar7) && (arg2 == 0x61746164)) {
                            uStack_a8 = stack0xffffffffffffff98;
                            uStack_a4 = stack0xffffffffffffff9c;
                            uVar2 = stack0xffffffffffffff98;
                            if ((stack0xffffffffffffff98 == 0) && (uStack_9c != 0xffffffff)) goto code_r0x00018027e368;
                        }
                        else {
code_r0x00018027e368:
                            uVar2 = uStack_9c;
                        }
                        *puStack_80 = uVar2;
                    }
                    if (_auStack_78 != NULL) {
                        uVar3 = sym.sfzplane_x64.dll_GetFilePointer(arg1);
                        *_auStack_78 = uVar3;
                    }
                    if (in_stack_00000030 != NULL) {
                        *in_stack_00000030 = uVar5;
                    }
                    goto code_r0x00018027e310;
                }
                uVar2 = uStack_9c;
                uStack_b0 = uVar2;
                if (iStack_a0 == 0x61746164) {
                    if (uStack_98 != 0) break;
                    if (uStack_9c == 0xffffffff) {
                        if (!bVar7) break;
                        uVar2 = stack0xffffffffffffff98;
                        uStack_b0 = stack0xffffffffffffff98;
                    }
                }
                else if (iStack_a0 == 0x34367364) {
                    uVar1 = (*_sym.imp.KERNEL32.dll_SetFilePointer)(arg1,0,0,1);
                    uStack_b8 = 0;
                    uVar4 = uStack_9c;
                    if (0x1b < uStack_9c) {
                        uVar4 = 0x1c;
                    }
                    uStack_c8 = 0;
                    sym.sfzplane_x64.dll_SfReadFile(arg1,&lDistanceToMove + 1,uVar4,&uStack_b8);
                    bVar7 = 0x1b < uStack_b8;
                    (*_sym.imp.KERNEL32.dll_SetFilePointer)(arg1,uVar1,0,0);
                    uStack_90 = stack0xffffffffffffff90;
                    uStack_8c = stack0xffffffffffffff94;
                    uVar5 = stack0xffffffffffffff90 - 0xc;
                    if (piStack_88 != NULL) {
                        uStack_a8 = stack0xffffffffffffff90;
                        uStack_a4 = stack0xffffffffffffff94;
                        *piStack_88 = stack0xffffffffffffff90 + 8;
                    }
                }
                uStack_b4 = uStack_b0._4_4_;
                (*_sym.imp.KERNEL32.dll_SetFilePointer)(arg1,uStack_b0 & 0xffffffff,&uStack_b4,1);
                uVar5 = uVar5 - uVar2;
                if ((uVar5 < 8) || (iVar6 = iVar6 + 1, 9999 < iVar6)) break;
            }
            if (in_stack_00000030 != NULL) {
                *in_stack_00000030 = uVar5;
            }
        }
    }
code_r0x00018027e310:
    fcn.1802a2a80(stack0xffffffffffffffc0 ^ auStack_e8);
    return;
}

