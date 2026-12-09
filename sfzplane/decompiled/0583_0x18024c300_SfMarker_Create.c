
void sym.sfzplane_x64.dll_SfMarker_Create(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    int iVar1;
    uint32_t uVar2;
    uint32_t uVar3;
    uint32_t uVar4;
    int64_t iVar5;
    int iVar6;
    int iVar7;
    uint uVar8;
    ulong uVar9;
    ulong uVar10;
    int iVar11;
    int iVar12;
    int in_stack_00000028;
    uchar auStack_f8 [32];
    ulong *puStack_d8;
    ulong uStack_d0;
    uint uStack_c8;
    ulong uStack_c0;
    int iStack_b8;
    int iStack_b4;
    int iStack_b0;
    ulong uStack_a8;
    ulong uStack_a0;
    int64_t iStack_98;
    ulong uStack_90;
    ulong uStack_88;
    int iStack_80;
    int iStack_7c;
    int iStack_78;
    int iStack_74;
    int iStack_70;
    int iStack_6c;
    int iStack_68;
    int iStack_64;
    int iStack_60;
    int iStack_5c;
    ulong uStack_58;
    ulong uStack_50;
    uint64_t uStack_48;
    
    uStack_48 = global.hTemplateFile.0x180327f38 ^ auStack_f8;
    iStack_b8 = *(arg2 + 0xc);
    iVar7 = *arg2;
    iVar11 = *(arg2 + 8) - iVar7;
    iVar1 = *(arg2 + 4);
    iVar12 = iStack_b8 - iVar1;
    iStack_b0 = arg3;
    iVar6 = iVar12 - in_stack_00000028;
    uStack_a8 = CONCAT44(uStack_a8._4_4_,iVar11);
    if (iVar6 < 0) {
        iVar11 = 0;
    }
    else if (iVar6 <= iVar11) {
        iVar11 = iVar6;
    }
    iStack_b4 = iVar12;
    iStack_98 = arg1;
    uStack_88 = arg2;
    uStack_a0 = (*_sym.imp.GDI32.dll_CreateSolidBrush)(arg4 & 0xffffffff);
    uVar2 = (arg4 >> 0x10 & 0xff) * 2;
    iVar6 = iVar12 + -1;
    if (uStack_a8 < iStack_b4) {
        iVar6 = uStack_a8;
    }
    uVar3 = (arg4 >> 8 & 0xff) * 2;
    uVar4 = (arg4 & 0xff) * 2;
    uStack_a8 = (*_sym.imp.GDI32.dll_CreatePen)(0,1,uVar3 / 3 << 8 | (uVar2 / 3) * 0x10000 | uVar4 / 3);
    uStack_90 = (*_sym.imp.GDI32.dll_CreatePen)
                          (0,1,((uVar3 + 0xff) / 3 & 0xff) << 8 | ((uVar2 + 0xff) / 3 & 0xff) << 0x10 |
                                 (uVar4 + 0xff) / 3 & 0xff);
    iVar5 = iStack_98;
    iStack_6c = iVar1;
    iStack_64 = iVar1;
    //switch table (7 cases) at 0x18024c73c
    switch(iStack_b0) {
    case 1:
    case 5:
        iStack_60 = iVar7 + -1 + iVar6;
        iStack_74 = (iStack_b4 - iVar11) + iVar1;
        uVar8 = 5;
        iStack_5c = iStack_b8 + -1;
        uVar9 = CONCAT44(iStack_74,iVar7);
        uStack_58 = uVar9;
        if ((iVar11 < 1) || (iVar6 <= iVar11)) goto code_r0x00018024c5b6;
        uStack_58 = CONCAT44(iStack_74,(iVar6 - iVar11) + iVar7);
        uStack_50 = uVar9;
        break;
    case 2:
    case 6:
        iStack_74 = iStack_b8 + -1;
        iStack_60 = iVar7 + -1 + iVar6;
        uVar8 = 5;
        iStack_64 = iVar1 + -1 + iVar11;
        iStack_5c = iStack_74;
        uStack_58 = CONCAT44(iStack_74,iVar7);
        goto code_r0x00018024c5b6;
    case 3:
    case 7:
        iStack_74 = iStack_b8 + -1;
        iStack_60 = iVar7 + -1 + iVar6;
        uVar8 = 5;
        iStack_6c = iVar1 + -1 + iVar11;
        iStack_5c = iStack_74;
        uStack_58 = CONCAT44(iStack_74,iVar7);
        goto code_r0x00018024c5b6;
    default:
        iStack_74 = iStack_b8 + -1;
        iStack_60 = iVar7 + -1 + iVar6;
        uVar9 = CONCAT44(iStack_74,iVar7);
        iStack_5c = (iStack_74 - iVar11) + 1;
        uVar8 = 5;
        uStack_58 = uVar9;
        if ((iVar11 < 1) || (iVar6 <= iVar11)) goto code_r0x00018024c5b6;
        uStack_58 = CONCAT44(iStack_5c,iVar7 + -1 + iVar11);
        uStack_50 = uVar9;
    }
    uVar8 = 6;
code_r0x00018024c5b6:
    iStack_78 = iVar7;
    iStack_70 = iVar7;
    iStack_68 = iStack_60;
    uVar9 = (*_sym.imp.GDI32.dll_SelectObject)(iStack_98,uStack_a0);
    uVar10 = (*_sym.imp.GDI32.dll_SelectObject)(iVar5,uStack_a8);
    (*_sym.imp.GDI32.dll_Polygon)(iVar5,&iStack_78,uVar8);
    (*_sym.imp.GDI32.dll_SelectObject)(iVar5,uStack_90);
    (*_sym.imp.GDI32.dll_MoveToEx)(iVar5,iStack_68,iStack_64,0);
    (*_sym.imp.GDI32.dll_LineTo)(iVar5,iStack_70,iStack_6c);
    (*_sym.imp.GDI32.dll_LineTo)(iVar5,iStack_78,iStack_74);
    (*_sym.imp.GDI32.dll_SelectObject)(iVar5,uVar9);
    (*_sym.imp.GDI32.dll_SelectObject)(iVar5,uVar10);
    (*_sym.imp.GDI32.dll_DeleteObject)(uStack_a0);
    (*_sym.imp.GDI32.dll_DeleteObject)(uStack_a8);
    (*_sym.imp.GDI32.dll_DeleteObject)(uStack_90);
    if (3 < iStack_b0) {
        iVar1 = uStack_88[1];
        iVar7 = iVar1 + 2;
        iStack_80 = uStack_88[2] + -2;
        iStack_7c = uStack_88[3] + -2;
        if (iStack_b0 < 6) {
            iStack_7c = (iStack_7c - iVar11) + 1;
        }
        else {
            iVar7 = iVar1 + 1 + iVar11;
        }
        uStack_88 = CONCAT44(iVar7,*uStack_88 + 2);
        uVar8 = sym.sfzplane_x64.dll_SfGetUIColor(0xf,iVar1);
        uVar8 = (*_sym.imp.GDI32.dll_SetBkColor)(iVar5,uVar8);
        uStack_c0 = 0;
        uStack_c8 = 0;
        uStack_d0 = 0;
        puStack_d8 = &uStack_88;
        (*_sym.imp.GDI32.dll_ExtTextOutW)(iVar5,0,0,2);
        (*_sym.imp.GDI32.dll_SetBkColor)(iVar5,uVar8);
    }
    fcn.1802a2a80(uStack_48 ^ auStack_f8);
    return;
}

