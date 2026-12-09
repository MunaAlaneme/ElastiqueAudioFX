
void fcn.1802294c0(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    uint32_t uVar1;
    int64_t iVar2;
    bool bVar3;
    uint32_t uVar4;
    uint32_t uVar5;
    int iVar6;
    uint32_t uVar7;
    uint32_t uVar8;
    uint32_t uVar9;
    uint32_t uVar10;
    int iVar11;
    uint32_t *in_stack_00000028;
    uchar auStack_78 [32];
    int iStack_58;
    int iStack_54;
    int iStack_50;
    int iStack_4c;
    uint64_t uStack_48;
    
    uStack_48 = global.hTemplateFile.0x180327f38 ^ auStack_78;
    (*_sym.imp.USER32.dll_GetClientRect)(*arg1,&iStack_58);
    uVar4 = (*_sym.imp.USER32.dll_GetWindowLongPtrW)(*arg1);
    bVar3 = false;
    uVar8 = iStack_50 - iStack_58;
    uVar9 = iStack_4c - iStack_54;
    uVar5 = uVar4 & 0x8000;
    if (uVar5 == 0) {
        if (uVar4 < '\0') {
            bVar3 = true;
        }
        else if (((uVar4 >> 0xe & 1) != 0) && ((uVar8 < *(*(arg1 + 0x20) + 4) || (uVar9 < *(*(arg1 + 0x20) + 8))))) {
            uVar5 = 1;
        }
    }
    iVar2 = *(arg1 + 0x20);
    if (uVar5 == 0) {
        uVar5 = *(iVar2 + 4);
        if (!bVar3) {
            iStack_58 = iStack_58 + (uVar8 - uVar5) / 2;
            iStack_54 = iStack_54 + (uVar9 - *(iVar2 + 8)) / 2;
            iStack_50 = *(iVar2 + 4) + iStack_58;
            iStack_4c = *(iVar2 + 8) + iStack_54;
            uVar4 = *(iVar2 + 8);
            uVar8 = *(iVar2 + 4);
            iVar11 = iStack_58;
            iVar6 = iStack_54;
            goto code_r0x0001802296a9;
        }
        uVar1 = *(iVar2 + 8);
        uVar7 = uVar8;
        if (uVar5 * 2 <= uVar8) {
            uVar7 = uVar5 * 2;
        }
        uVar4 = uVar9;
        if (uVar1 * 2 <= uVar9) {
            uVar4 = uVar1 * 2;
        }
        uVar10 = (uVar4 * uVar5 + (uVar1 >> 1)) / uVar1;
        if (uVar7 < uVar10) {
            uVar4 = (uVar7 * uVar1 + (uVar5 >> 1)) / uVar5;
            uVar10 = uVar7;
        }
        iVar11 = iStack_58 + (uVar8 - uVar10) / 2;
        uVar8 = uVar10;
    }
    else {
        uVar4 = *(iVar2 + 4);
        if (uVar4 < uVar8) {
            iStack_58 = iStack_58 + (uVar8 - uVar4) / 2;
            uVar8 = *(iVar2 + 4);
            uVar4 = uVar8;
        }
        uVar4 = (*(iVar2 + 8) * uVar8) / uVar4;
        iVar11 = iStack_58;
        iVar6 = iStack_54;
        if (uVar9 <= uVar4) goto code_r0x0001802296a9;
    }
    iVar6 = iStack_54 + (uVar9 - uVar4) / 2;
code_r0x0001802296a9:
    *arg4 = uVar8;
    *in_stack_00000028 = uVar4;
    *arg2 = iVar11;
    *arg3 = iVar6;
    fcn.1802a2a80(uStack_48 ^ auStack_78);
    return;
}

