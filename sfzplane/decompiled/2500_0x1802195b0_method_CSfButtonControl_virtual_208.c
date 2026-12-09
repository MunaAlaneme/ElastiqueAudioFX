
ulong method.CSfButtonControl.virtual_208(uint64_t arg1,uint64_t arg2,int64_t arg3,int64_t arg4)

{
    float fVar1;
    float fVar2;
    float fVar3;
    float fVar4;
    uint32_t uVar5;
    uint32_t uVar6;
    int iVar7;
    uint uVar8;
    ulong uVar9;
    int64_t iVar10;
    ulong *puVar11;
    ulong in_RAX;
    float fVar12;
    uchar auStack_248 [32];
    int iStack_228;
    int iStack_220;
    int iStack_218;
    int iStack_210;
    uint64_t uStack_208;
    uint64_t uStack_200;
    uint64_t uStack_1f8;
    uint64_t uStack_1f0;
    uint uStack_1e8;
    uchar *puStack_1e0;
    int iStack_1d8;
    uchar auStack_1c8 [128];
    uchar auStack_148 [254];
    ushort uStack_4a;
    uint64_t uStack_48;
    ulong uStack_30;
    
    iVar7 = arg2;
    if (iVar7 == 0xd) {
        if ((*(arg1 + 0x90) & 1) != 0) {
            uStack_48 = global.hTemplateFile.0x180327f38 ^ auStack_248;
            if (*(arg1 + 0xf8) == 0) {
                iVar10 = fcn.1802122b0();
                fcn.180212410(iVar10,auStack_1c8,0x40);
                fVar12 = global.0x1802cb740;
                iVar10 = (*_sym.imp.USER32.dll_GetDC)(*(arg1 + 0x20));
                if (iVar10 != 0) {
                    iVar7 = (*_sym.imp.GDI32.dll_GetDeviceCaps)(iVar10,0x58);
                    fVar12 = iVar7 / global.0x1802ccd58;
                    (*_sym.imp.USER32.dll_ReleaseDC)(*(arg1 + 0x20),iVar10);
                }
                uVar9 = (*_sym.imp.KERNEL32.dll_GlobalAlloc)(0x40);
                puVar11 = (*_sym.imp.KERNEL32.dll_GlobalLock)(uVar9);
                uVar5 = global.0x18032fd68;
                if (puVar11 == NULL) {
                    puVar11 = NULL;
                }
                else {
                    *puVar11 = vtable.CMyButtonEditControl.0;
                    *(puVar11 + 4) = uVar5;
                    puVar11[1] = 0;
                    puVar11[2] = 0;
                    puVar11[3] = 0;
                }
                fVar1 = *(arg1 + 0x120);
                uVar5 = *(arg1 + 0x94);
                *(arg1 + 0xf8) = puVar11;
                iStack_1d8 = global.0x180325bc0;
                fVar2 = *(arg1 + 0x118);
                fVar3 = *(arg1 + 0x11c);
                fVar4 = *(arg1 + 0x114);
                uStack_208 = (**(*arg1 + 0x18))();
                uStack_1f0 = 0;
                uStack_1f8 = 0;
                uStack_200 = 0;
                uVar6 = uVar5 | 1;
                if (*(arg1 + 0xd8) != 1) {
                    uVar6 = uVar5;
                }
                iStack_228 = fVar4;
                iStack_220 = fVar12 + fVar2;
                iStack_218 = fVar3;
                iStack_210 = fVar1 + -3;
                iVar10 = fcn.180216a60(0,0x1802cd858,0x1802cd830,uVar6);
                puVar11[1] = iVar10;
                if (iVar10 != 0) {
                    puVar11[2] = arg1;
                    (*_sym.imp.USER32.dll_SetWindowLongPtrW)(iVar10,0xffffffeb,puVar11);
                    global.0x18032fd80 = (*_sym.imp.USER32.dll_SetWindowLongPtrW)(puVar11[1],0xfffffffc,0x18021a6a0);
                    uVar9 = (*_sym.imp.USER32.dll_GetDC)(0);
                    uVar8 = (*_sym.imp.GDI32.dll_GetDeviceCaps)(uVar9,0x5a);
                    iVar7 = (*_sym.imp.KERNEL32.dll_MulDiv)(iStack_1d8,uVar8,0x48);
                    (*_sym.imp.USER32.dll_ReleaseDC)(0,uVar9);
                    puStack_1e0 = auStack_1c8;
                    uStack_1e8 = 0;
                    uStack_1f0 = uStack_1f0 & 0xffffffff00000000;
                    uStack_1f8 = uStack_1f8 & 0xffffffff00000000;
                    uStack_200 = uStack_200 & 0xffffffff00000000;
                    uStack_208 = uStack_208 & 0xffffffff00000000;
                    iStack_210 = 0;
                    iStack_218 = 0;
                    iStack_220 = 0;
                    iStack_228 = 0;
                    iVar10 = (*_sym.imp.GDI32.dll_CreateFontW)(-iVar7,0,0,0);
                    puVar11[3] = iVar10;
                    if (iVar10 != 0) {
                        (*_sym.imp.USER32.dll_SendMessageW)(puVar11[1],0x30,iVar10);
                    }
                }
                *(arg1 + 0x100) = *(*(arg1 + 0xf8) + 8);
                fcn.180212410(*(arg1 + 0xd0),auStack_148,0x80);
                uStack_4a = 0;
                (*_sym.imp.USER32.dll_SetWindowTextW)(*(*(arg1 + 0xf8) + 8),auStack_148);
                (*_sym.imp.USER32.dll_SendMessageW)(*(*(arg1 + 0xf8) + 8),0xb1,0,0xffffffffffffffff);
                (*_sym.imp.USER32.dll_SendMessageW)(*(*(arg1 + 0xf8) + 8),0xc5,0x7f);
                (*_sym.imp.USER32.dll_SetFocus)(*(*(arg1 + 0xf8) + 8));
            }
            uVar9 = fcn.1802a2a80(uStack_48 ^ auStack_248);
            return uVar9;
        }
    }
    else {
        if (iVar7 != 0x20) {
            if (iVar7 == 9) {
                uStack_30 = 0x1802121df;
                iVar10 = (*_sym.imp.USER32.dll_GetParent)(*(arg1 + 0x20));
                in_RAX = 0;
                if (iVar10 != 0) {
                    uStack_30 = 0x180212206;
                    in_RAX = (*_sym.imp.USER32.dll_PostMessageW)
                                       (iVar10,0x100,9,(arg4 & 0xffffU) << 0x10 | arg3 & 0xffffU);
                }
            }
            return in_RAX;
        }
        if (*(arg1 + 0xb8) != 0) {
            *(arg1 + 0xcc) = *(arg1 + 0xcc) == 0;
            uStack_30 = 0x1802195f1;
            fcn.1802189d0(arg1,1);
            if ((*(arg1 + 0x10) == 0) || (*(arg1 + 8) == 0)) {
                return 0;
            }
    //WARNING: Could not recover jumptable at 0x000180211a1f. Too many branches
    //WARNING: Treating indirect jump as call
            uVar9 = (*_sym.imp.USER32.dll_SendMessageW)(*(arg1 + 8),0x8065,arg1,*(arg1 + 0x30));
            return uVar9;
        }
    }
    return in_RAX;
}

