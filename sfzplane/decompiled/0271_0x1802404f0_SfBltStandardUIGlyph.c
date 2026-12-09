
void sym.sfzplane_x64.dll_SfBltStandardUIGlyph(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    uint uVar1;
    int iVar2;
    uint uVar3;
    int iVar4;
    int iVar5;
    uint32_t uVar6;
    uint32_t uVar7;
    uint32_t uVar8;
    uint32_t in_stack_00000028;
    
    iVar5 = arg4;
    if ((global.0x180331908 != 0) || (fcn.180241420(1), global.0x180331908 != 0)) {
        uVar1 = *(iVar5 * 4 + 0x18033192c);
        uVar7 = 6;
        if (iVar5 != 3) {
            uVar7 = 10;
        }
        uVar6 = 7;
        if (iVar5 != 3) {
            uVar6 = 0xc;
        }
        uVar8 = in_stack_00000028 >> 9 & 1;
        if (arg2 == 0) {
            iVar4 = ((*(arg3 + 8) - uVar6) + *arg3) / 2;
            iVar5 = ((*(arg3 + 0xc) + *(arg3 + 4)) - uVar7) / 2;
        }
        else {
            iVar4 = *arg2 - (uVar6 >> 1);
            iVar5 = *(arg2 + 4) - (uVar7 >> 1);
        }
        iVar4 = iVar4 + uVar8;
        iVar5 = uVar8 + iVar5;
        if (arg3 != 0) {
            iVar2 = *arg3;
            if (iVar4 < iVar2) {
                uVar6 = *(arg3 + 8) - iVar2;
                iVar4 = iVar2;
            }
            iVar2 = *(arg3 + 4);
            if (iVar5 < iVar2) {
                uVar7 = *(arg3 + 0xc) - iVar2;
                iVar5 = iVar2;
            }
        }
        if ((in_stack_00000028 >> 0xb & 1) == 0) {
            uVar3 = 0xb8074a;
            if ((in_stack_00000028 & 0x8000) == 0) {
                uVar3 = 0xcc0020;
            }
            (*_sym.imp.GDI32.dll_BitBlt)(arg1,iVar4,iVar5,uVar6,uVar7,global.0x180331908,uVar1,0,uVar3);
        }
        else {
            uVar3 = (*_sym.imp.GDI32.dll_GetBkColor)(arg1);
            (*_sym.imp.MSIMG32.dll_TransparentBlt)
                      (arg1,iVar4,iVar5,uVar6,uVar7,global.0x180331908,uVar1,0,uVar6,uVar7,uVar3);
        }
    }
    return;
}

