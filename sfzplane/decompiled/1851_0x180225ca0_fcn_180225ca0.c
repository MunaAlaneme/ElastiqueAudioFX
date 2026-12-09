
//WARNING: Variable defined which should be unmapped: lpPoints
//WARNING: Variable defined which should be unmapped: var_9h
//WARNING: Variable defined which should be unmapped: X
//WARNING: Variable defined which should be unmapped: var_19h
//WARNING: Variable defined which should be unmapped: var_21h
//WARNING: Variable defined which should be unmapped: var_29h
//WARNING: Variable defined which should be unmapped: var_31h

void fcn.180225ca0(int64_t arg1,int64_t arg2)

{
    int iVar1;
    int iVar2;
    uint uVar3;
    uint uVar4;
    uint uVar5;
    ulong uVar6;
    ulong uVar7;
    int64_t iVar8;
    bool bVar9;
    int32_t nYEnd;
    int32_t var_fh;
    int32_t var_13h;
    int64_t var_17h;
    uchar auStack_108 [32];
    uint uStack_e8;
    uint uStack_e0;
    uint32_t uStack_d8;
    uint uStack_d0;
    uint uStack_c8;
    uint uStack_c4;
    int iStack_b8;
    int iStack_b4;
    int iStack_b0;
    int iStack_ac;
    int iStack_a8;
    int iStack_a4;
    int iStack_a0;
    int iStack_9c;
    int iStack_98;
    int iStack_94;
    int iStack_90;
    int iStack_8c;
    ulong uStack_88;
    ulong uStack_80;
    int iStack_78;
    uchar auStack_74 [3];
    HGDIOBJ hgdiobj;
    int iStack_68;
    uchar auStack_64 [3];
    int64_t var_59h;
    int32_t var_51h;
    int32_t var_4dh;
    int64_t var_49h;
    int32_t var_41h;
    int32_t var_3dh;
    int64_t var_39h;
    int32_t var_31h;
    int32_t var_2dh;
    int64_t var_29h;
    int32_t var_21h;
    int32_t var_1dh;
    int var_19h;
    int32_t var_15h;
    int32_t X;
    int32_t Y;
    int32_t var_9h;
    int32_t var_5h;
    int lpPoints;
    int32_t var_3h;
    
    *NULL = global.hTemplateFile.0x180327f38 ^ auStack_108;
    iVar2 = (*_sym.imp.USER32.dll_IsWindowEnabled)(*(arg1 + 0x50));
    bVar9 = iVar2 == 0;
    uStack_c8 = sym.sfzplane_x64.dll__SfGetUIColor__YAKW4ColorType_Skinning___Z(0xf0);
    uVar3 = sym.sfzplane_x64.dll__SfGetUIColor__YAKW4ColorType_Skinning___Z(0xed);
    uVar4 = sym.sfzplane_x64.dll__SfGetUIColor__YAKW4ColorType_Skinning___Z(0xee);
    uStack_c4 = sym.sfzplane_x64.dll__SfGetUIColor__YAKW4ColorType_Skinning___Z(0xef);
    uVar5 = sym.sfzplane_x64.dll__SfGetUIColor__YAKW4ColorType_Skinning___Z(0xef);
    if (iVar2 == 0) {
        uVar3 = sym.sfzplane_x64.dll__SfGetUIColor__YAKW4ColorType_Skinning___Z(0xf6);
        uVar5 = sym.sfzplane_x64.dll__SfGetUIColor__YAKW4ColorType_Skinning___Z(0xf8);
    }
    iStack_98 = *(arg1 + 200);
    iStack_94 = *(arg1 + 0xcc);
    iStack_90 = *(arg1 + 0xd0);
    iStack_8c = *(arg1 + 0xd4);
    iVar2 = 0;
    if (*(arg1 + 0x44) != 0) {
        uStack_d8 = 1;
        uStack_e8 = 0;
        uStack_e0 = uVar3;
        uStack_d0 = uVar4;
        sym.sfzplane_x64.dll_SfDrawEdge(arg2,&iStack_98,4,0xf);
        iStack_98 = iStack_98 + 1;
        iStack_90 = iStack_90 + -1;
        iStack_94 = iStack_94 + 1;
        iStack_8c = iStack_8c + -1;
        iVar2 = *(arg1 + 0x44);
    }
    if (*(arg1 + 0x2c) == 0) {
        iStack_b8 = *(arg1 + 0xe8);
        iStack_a0 = *(arg1 + 0xe0);
        iStack_ac = iStack_8c;
        iStack_a4 = iStack_94;
        if (*(arg1 + 0x30) == 0) {
            iStack_b8 = iStack_b8 + -1;
            iStack_a0 = iStack_a0 + 1;
        }
    }
    else {
        iStack_ac = *(arg1 + 0xe4);
        iStack_a4 = *(arg1 + 0xec);
        iStack_b8 = iStack_98;
        iStack_a0 = iStack_90;
        if (*(arg1 + 0x30) == 0) {
            iStack_ac = iStack_ac + 1;
            iStack_a4 = iStack_a4 + -1;
        }
    }
    iVar1 = *(arg1 + 0x20);
    uStack_d8 = iVar2 != 0;
    iVar8 = 0x80f;
    if (iVar2 == 0) {
        iVar8 = 0x800;
    }
    uStack_e8 = 0;
    uStack_e0 = uVar3;
    uStack_d0 = uVar4;
    iStack_b4 = iStack_94;
    iStack_b0 = iStack_90;
    iStack_a8 = iStack_98;
    iStack_9c = iStack_8c;
    sym.sfzplane_x64.dll_SfDrawEdge(arg2,&iStack_b8,uStack_d8,iVar8);
    if (iVar1 != 0) {
        uStack_e0 = sym.sfzplane_x64.dll__SfGetUIColor__YAKW4ColorType_Skinning___Z(0xf0);
        uStack_d8 = 1;
        uStack_e8 = 0;
        uStack_d0 = uVar4;
        sym.sfzplane_x64.dll_SfDrawEdge(arg2,&iStack_b8,1,0x80f);
    }
    iVar2 = *(arg1 + 0x44);
    iVar1 = *(arg1 + 0x24);
    uStack_d8 = iVar2 != 0;
    iVar8 = 0x80f;
    if (iVar2 == 0) {
        iVar8 = 0x800;
    }
    uStack_e8 = 0;
    uStack_e0 = uVar3;
    uStack_d0 = uVar4;
    sym.sfzplane_x64.dll_SfDrawEdge(arg2,&iStack_a8,iVar2 != 0,iVar8);
    if (iVar1 != 0) {
        uStack_e0 = sym.sfzplane_x64.dll__SfGetUIColor__YAKW4ColorType_Skinning___Z(0xf0);
        uStack_d8 = 1;
        uStack_e8 = 0;
        uStack_d0 = uVar4;
        sym.sfzplane_x64.dll_SfDrawEdge(arg2,&iStack_a8,1,0x80f);
    }
    if (*(arg1 + 0x30) == 0) {
        uStack_88 = *(arg1 + 0xe0);
        uStack_80 = *(arg1 + 0xe8);
        iVar2 = *(arg1 + 0x44);
        if (iVar2 != 0) {
            uStack_88._4_4_ = uStack_88 >> 0x20;
            uStack_80._4_4_ = uStack_80 >> 0x20;
            uStack_88 = CONCAT44(uStack_88._4_4_ + 1,uStack_88 + 1);
            uStack_80 = CONCAT44(uStack_80._4_4_ + -1,uStack_80 + -1);
        }
        iVar1 = *(arg1 + 0xb8);
        uStack_d8 = iVar2 != 0;
        iVar8 = 0x805;
        if (iVar2 == 0) {
            iVar8 = 0x800;
        }
        uStack_e8 = 0;
        uStack_e0 = uVar3;
        uStack_d0 = uVar4;
        sym.sfzplane_x64.dll_SfDrawEdge(arg2,&uStack_88,iVar2 != 0,iVar8);
        if (iVar1 == 5) {
            uStack_e0 = sym.sfzplane_x64.dll__SfGetUIColor__YAKW4ColorType_Skinning___Z(0xf0);
            uStack_d8 = 1;
            uStack_e8 = 0;
            uStack_d0 = uVar4;
            sym.sfzplane_x64.dll_SfDrawEdge(arg2,&uStack_88,1,0x805);
        }
    }
    iVar2 = iStack_b0 + -1;
    iVar1 = iStack_ac + -1;
    if (*(arg1 + 0x20) != 0) {
        iStack_b8 = iStack_b8 + 1;
        iStack_b4 = iStack_b4 + 1;
        iVar2 = iStack_b0;
        iVar1 = iStack_ac;
    }
    iStack_ac = iVar1;
    iStack_b0 = iVar2;
    iVar2 = iStack_a0 + -1;
    iVar1 = iStack_9c + -1;
    if (*(arg1 + 0x24) != 0) {
        iStack_a8 = iStack_a8 + 1;
        iStack_a4 = iStack_a4 + 1;
        iVar2 = iStack_a0;
        iVar1 = iStack_9c;
    }
    iStack_9c = iVar1;
    iStack_a0 = iVar2;
    if (*(arg1 + 0x38) != 0) {
        uStack_e8 = 1;
        fcn.1802255f0(arg1,arg2,&iStack_b8,bVar9);
        uStack_e8 = 0;
        fcn.1802255f0(arg1,arg2,&iStack_a8,bVar9);
        goto code_r0x0001802263b9;
    }
    uVar6 = (*_sym.imp.GDI32.dll_GetStockObject)(0x12);
    uVar6 = (*_sym.imp.GDI32.dll_SelectObject)(arg2,uVar6);
    (*_sym.imp.GDI32.dll_SetDCBrushColor)(arg2,uStack_c4);
    uVar7 = (*_sym.imp.GDI32.dll_GetStockObject)(0x13);
    uVar7 = (*_sym.imp.GDI32.dll_SelectObject)(arg2,uVar7);
    (*_sym.imp.GDI32.dll_SetDCPenColor)(arg2,uVar5);
    iVar2 = *(arg1 + 0x44);
    if (*(arg1 + 0x2c) == 0) {
        iStack_b0 = iStack_b0 + -2;
        iStack_b4 = iStack_b4 + 3;
        iStack_ac = iStack_ac + -3;
        iVar1 = iStack_b8 + 2;
        if (iVar2 == 0) {
            iVar1 = iStack_b8 + 3;
        }
        iStack_b8 = iVar1;
        iStack_a4 = iStack_a4 + 3;
        iStack_a8 = iStack_a8 + 2;
        *NULL = (iStack_ac + iStack_b4) / 2;
        *NULL = *NULL * 2 - iStack_b4;
        iStack_9c = iStack_9c + -3;
        iVar1 = iStack_a0 + -2;
        if (iVar2 == 0) {
            iVar1 = iStack_a0 + -3;
        }
        iStack_a0 = iVar1;
        *NULL = (iStack_9c + iStack_a4) / 2;
        _auStack_64 = *NULL * 2 - iStack_a4;
        iStack_78 = iStack_a0;
        _auStack_74 = iStack_a4;
        hgdiobj._1_4_ = iStack_a8;
        iStack_68 = iStack_a0;
        var_59h._1_4_ = iStack_b8;
        unique0x100007ab = iStack_b4;
        unique0x100007b3 = iStack_b0;
        var_49h._1_4_ = iStack_b8;
        if (!bVar9) goto code_r0x00018022637e;
        (*_sym.imp.GDI32.dll_MoveToEx)(arg2,iStack_b0,*NULL,0);
        (*_sym.imp.GDI32.dll_LineTo)(arg2,var_59h._1_4_,stack0xffffffffffffffa4);
        (*_sym.imp.GDI32.dll_LineTo)(arg2,var_49h._1_4_,stack0xffffffffffffffb4 + 1);
        (*_sym.imp.GDI32.dll_MoveToEx)(arg2,iStack_78,_auStack_74,0);
        (*_sym.imp.GDI32.dll_LineTo)(arg2,hgdiobj._1_4_ + -1,stack0xffffffffffffff94 + 1);
        (*_sym.imp.GDI32.dll_SelectObject)(arg2,uStack_c8);
        (*_sym.imp.GDI32.dll_MoveToEx)(arg2,stack0xffffffffffffffa8 + -1,stack0xffffffffffffffac + 1,0);
        (*_sym.imp.GDI32.dll_LineTo)(arg2,var_49h._1_4_,stack0xffffffffffffffb4);
        (*_sym.imp.GDI32.dll_MoveToEx)(arg2,iStack_78,_auStack_74 + 1,0);
        (*_sym.imp.GDI32.dll_LineTo)(arg2,iStack_68,_auStack_64);
        (*_sym.imp.GDI32.dll_LineTo)(arg2,hgdiobj._1_4_,stack0xffffffffffffff94);
    }
    else {
        iStack_b8 = iStack_b8 + 3;
        iStack_b0 = iStack_b0 + -3;
        iStack_b4 = iStack_b4 + 2;
        iVar1 = iStack_ac + -2;
        if (iVar2 == 0) {
            iVar1 = iStack_ac + -3;
        }
        iStack_ac = iVar1;
        iStack_a8 = iStack_a8 + 3;
        iStack_a0 = iStack_a0 + -3;
        *NULL = (iStack_b0 + iStack_b8) / 2;
        iStack_9c = iStack_9c + -2;
        var_49h._1_4_ = *NULL * 2 - iStack_b8;
        iVar1 = iStack_a4 + 2;
        if (iVar2 == 0) {
            iVar1 = iStack_a4 + 3;
        }
        iStack_a4 = iVar1;
        hgdiobj._1_4_ = (iStack_a8 + iStack_a0) / 2;
        iStack_68 = hgdiobj._1_4_ * 2 - iStack_a8;
        iStack_78 = iStack_a8;
        _auStack_74 = iStack_a4;
        unique0x1000077b = iStack_9c;
        _auStack_64 = iStack_a4;
        var_59h._1_4_ = iStack_b8;
        unique0x100007a7 = iStack_ac;
        unique0x100007bb = iStack_b4;
        unique0x100007cb = iStack_ac;
        if (bVar9) {
            (*_sym.imp.GDI32.dll_MoveToEx)(arg2,iStack_b8,iStack_ac,0);
            (*_sym.imp.GDI32.dll_LineTo)(arg2,stack0xffffffffffffffa8 + 1,stack0xffffffffffffffac + -1);
            (*_sym.imp.GDI32.dll_MoveToEx)(arg2,hgdiobj._1_4_,stack0xffffffffffffff94,0);
            (*_sym.imp.GDI32.dll_LineTo)(arg2,iStack_78,_auStack_74);
            (*_sym.imp.GDI32.dll_LineTo)(arg2,iStack_68 + 1,_auStack_64);
            (*_sym.imp.GDI32.dll_SelectObject)(arg2,uStack_c8);
            (*_sym.imp.GDI32.dll_MoveToEx)(arg2,var_59h._1_4_ + 1,stack0xffffffffffffffa4,0);
            (*_sym.imp.GDI32.dll_LineTo)(arg2,var_49h._1_4_,stack0xffffffffffffffb4);
            (*_sym.imp.GDI32.dll_LineTo)(arg2,stack0xffffffffffffffa8,stack0xffffffffffffffac);
            (*_sym.imp.GDI32.dll_MoveToEx)(arg2,hgdiobj._1_4_ + 1,stack0xffffffffffffff94 + -1,0);
            (*_sym.imp.GDI32.dll_LineTo)(arg2,iStack_68,_auStack_64);
        }
        else {
code_r0x00018022637e:
            iStack_b8 = var_59h._1_4_;
            iStack_a4 = _auStack_74;
            (*_sym.imp.GDI32.dll_Polygon)(arg2,&var_59h + 1,3);
            (*_sym.imp.GDI32.dll_Polygon)(arg2,&iStack_78,3);
        }
    }
    (*_sym.imp.GDI32.dll_SelectObject)(arg2,uVar6);
    (*_sym.imp.GDI32.dll_SelectObject)(arg2,uVar7);
code_r0x0001802263b9:
    fcn.1802a2a80(stack0xffffffffffffffb8 ^ auStack_108);
    return;
}

