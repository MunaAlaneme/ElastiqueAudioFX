
ulong method.CSfButtonControl.virtual_88(int64_t arg1)

{
    float fVar1;
    float fVar2;
    float fVar3;
    float fVar4;
    uint32_t uVar5;
    uint32_t uVar6;
    int iVar7;
    uint uVar8;
    int64_t iVar9;
    ulong uVar10;
    ulong *puVar11;
    ulong in_RAX;
    float fVar12;
    ulong unaff_XMM6_Qb;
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
    
    if ((*(arg1 + 0x90) & 4) == 0) {
        return in_RAX;
    }
    uStack_30 = 0x1802192fc;
    (*_sym.imp.USER32.dll_SetFocus)(*(arg1 + 0x20));
    if ((*(arg1 + 0x90) & 1) == 0) {
        *(arg1 + 0xc4) = 1;
        uStack_30 = 0x180219326;
        (*_sym.imp.USER32.dll_SetCapture)(*(arg1 + 0x20));
        if (*(arg1 + 0xb4) != 0) {
            uStack_30 = 0x18021933c;
            fcn.1802189d0(arg1,1);
        }
        if ((*(arg1 + 0x10) == 0) || (*(arg1 + 8) == 0)) {
            return 0;
        }
    //WARNING: Could not recover jumptable at 0x000180211a1f. Too many branches
    //WARNING: Treating indirect jump as call
        uVar10 = (*_sym.imp.USER32.dll_SendMessageW)(*(arg1 + 8),0x8066,arg1,*(arg1 + 0x30));
        return uVar10;
    }
    uStack_48 = global.hTemplateFile.0x180327f38 ^ auStack_248;
    if (*(arg1 + 0xf8) == 0) {
        uStack_30 = unaff_XMM6_Qb;
        iVar9 = fcn.1802122b0();
        fcn.180212410(iVar9,auStack_1c8,0x40);
        fVar12 = global.0x1802cb740;
        iVar9 = (*_sym.imp.USER32.dll_GetDC)(*(arg1 + 0x20));
        if (iVar9 != 0) {
            iVar7 = (*_sym.imp.GDI32.dll_GetDeviceCaps)(iVar9,0x58);
            fVar12 = iVar7 / global.0x1802ccd58;
            (*_sym.imp.USER32.dll_ReleaseDC)(*(arg1 + 0x20),iVar9);
        }
        uVar10 = (*_sym.imp.KERNEL32.dll_GlobalAlloc)(0x40);
        puVar11 = (*_sym.imp.KERNEL32.dll_GlobalLock)(uVar10);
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
        iVar9 = fcn.180216a60(0,0x1802cd858,0x1802cd830,uVar6);
        puVar11[1] = iVar9;
        if (iVar9 != 0) {
            puVar11[2] = arg1;
            (*_sym.imp.USER32.dll_SetWindowLongPtrW)(iVar9,0xffffffeb,puVar11);
            global.0x18032fd80 = (*_sym.imp.USER32.dll_SetWindowLongPtrW)(puVar11[1],0xfffffffc,0x18021a6a0);
            uVar10 = (*_sym.imp.USER32.dll_GetDC)(0);
            uVar8 = (*_sym.imp.GDI32.dll_GetDeviceCaps)(uVar10,0x5a);
            iVar7 = (*_sym.imp.KERNEL32.dll_MulDiv)(iStack_1d8,uVar8,0x48);
            (*_sym.imp.USER32.dll_ReleaseDC)(0,uVar10);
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
            iVar9 = (*_sym.imp.GDI32.dll_CreateFontW)(-iVar7,0,0,0);
            puVar11[3] = iVar9;
            if (iVar9 != 0) {
                (*_sym.imp.USER32.dll_SendMessageW)(puVar11[1],0x30,iVar9);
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
    uVar10 = fcn.1802a2a80(uStack_48 ^ auStack_248);
    return uVar10;
}

