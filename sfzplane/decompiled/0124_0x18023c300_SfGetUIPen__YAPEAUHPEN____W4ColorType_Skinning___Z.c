
//WARNING: Removing unreachable block (ram,0x00018023ef22)
//WARNING: Removing unreachable block (ram,0x00018023ee60)
//WARNING: Removing unreachable block (ram,0x00018023ee34)

void sym.sfzplane_x64.dll__SfGetUIPen__YAPEAUHPEN____W4ColorType_Skinning___Z(int64_t arg1)

{
    int64_t *piVar1;
    int64_t iVar2;
    uint uVar3;
    int iVar4;
    int64_t iVar5;
    uchar auStack_48 [32];
    uint uStack_28;
    ulong uStack_24;
    uint64_t uStack_18;
    
    //struct HPEN__ * __ptr64 __cdecl SfGetUIPen(enum Skinning::ColorType)
    uStack_18 = global.hTemplateFile.0x180327f38 ^ auStack_48;
    iVar4 = arg1;
    iVar5 = iVar4;
    if (iVar4 < 0x1f) {
        uVar3 = sym.sfzplane_x64.dll_SfGetUIColor(arg1 & 0xffffffff,0);
        iVar2 = *(iVar5 * 0x18 + 0x180330710);
        piVar1 = iVar5 * 0x18 + 0x180330710;
joined_r0x00018023efbf:
        uStack_28 = 0;
        uStack_24 = 2;
        if (iVar2 != 0) goto code_r0x00018023efe6;
        uStack_24 = 2;
        uStack_28 = 0;
        iVar5 = (*_sym.imp.GDI32.dll_CreatePen)(0,1,uVar3);
        *piVar1 = iVar5;
        if (iVar5 != 0) goto code_r0x00018023efe6;
    }
    else if (iVar4 - 100U < 0xa0) {
        uVar3 = sym.sfzplane_x64.dll_SfGetUIColorAbsolute(arg1 & 0xffffffff,0);
        iVar2 = *((iVar5 + -100) * 0x18 + 0x180330a00);
        piVar1 = (iVar5 + -100) * 0x18 + 0x180330a00;
        goto joined_r0x00018023efbf;
    }
    (*_sym.imp.GDI32.dll_GetStockObject)(7);
code_r0x00018023efe6:
    fcn.1802a2a80(uStack_18 ^ auStack_48);
    return;
}

