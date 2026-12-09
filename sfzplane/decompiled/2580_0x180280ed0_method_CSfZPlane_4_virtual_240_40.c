
void method.CSfZPlane.4.virtual_240_40(uint64_t arg1,int64_t arg2,int64_t arg3)

{
    int16_t iVar1;
    bool bVar2;
    int16_t *piVar3;
    int64_t iVar4;
    int64_t iVar5;
    int16_t *piVar6;
    int iVar7;
    int64_t iVar8;
    int16_t *piVar9;
    int iVar10;
    int iVar11;
    uchar auStack_868 [32];
    int16_t aiStack_848 [1024];
    uint64_t uStack_48;
    
    uStack_48 = global.hTemplateFile.0x180327f38 ^ auStack_868;
    if ((arg3 == 0) || (bVar2 = false, *(arg1 + 0xa0) <= arg2)) goto code_r0x000180281104;
    iVar8 = (arg2 & 0xffffffffU) * 0xd0 + *(arg1 + 0x98);
    if (*(iVar8 + 0xb8) == 0) {
        piVar3 = *(iVar8 + 0xa8);
        if (piVar3 == NULL) goto code_r0x000180281035;
    }
    else {
        if (*(iVar8 + 0xbc) < 0) {
            *(iVar8 + 0x54) = 0;
        }
        else {
            piVar3 = sym.sfzplane_x64.dll__SfGetString__YAPEB_WPEAUHSFLANG____I_Z(global.0x18032f470,*(iVar8 + 0xbc));
            iVar4 = (iVar8 + 0x54) - piVar3;
            do {
                iVar1 = *piVar3;
                *(iVar4 + piVar3) = iVar1;
                piVar3 = piVar3 + 1;
            } while (iVar1 != 0);
        }
        if (*(iVar8 + 0xc0) < 0) {
            *(iVar8 + 0x14) = 0;
        }
        else {
            piVar3 = sym.sfzplane_x64.dll__SfGetString__YAPEB_WPEAUHSFLANG____I_Z(global.0x18032f470,*(iVar8 + 0xc0));
            iVar4 = (iVar8 + 0x14) - piVar3;
            do {
                iVar1 = *piVar3;
                *(iVar4 + piVar3) = iVar1;
                piVar3 = piVar3 + 1;
            } while (iVar1 != 0);
        }
        if (*(iVar8 + 0xc4) < 0) {
code_r0x000180281035:
            aiStack_848[0] = 0;
        }
        else {
            piVar3 = sym.sfzplane_x64.dll__SfGetString__YAPEB_WPEAUHSFLANG____I_Z(global.0x18032f470,*(iVar8 + 0xc4));
            iVar4 = aiStack_848 - piVar3;
            do {
                iVar1 = *piVar3;
                *(iVar4 + piVar3) = iVar1;
                piVar3 = piVar3 + 1;
            } while (iVar1 != 0);
        }
        bVar2 = true;
        *(iVar8 + 0xa8) = aiStack_848;
        piVar3 = aiStack_848;
    }
    piVar9 = iVar8 + 0x54;
    iVar4 = -1;
    if (piVar9 == NULL) {
        iVar5 = 0;
    }
    else {
        iVar5 = -1;
        do {
            iVar5 = iVar5 + 1;
        } while (piVar9[iVar5] != 0);
    }
    piVar6 = iVar8 + 0x14;
    iVar10 = iVar5 + 1;
    if (piVar6 == NULL) {
        iVar5 = 0;
    }
    else {
        iVar5 = -1;
        do {
            iVar5 = iVar5 + 1;
        } while (piVar6[iVar5] != 0);
    }
    iVar7 = iVar5 + iVar10;
    if (piVar3 == NULL) {
        iVar4 = 0;
    }
    else {
        do {
            iVar4 = iVar4 + 1;
        } while (piVar3[iVar4] != 0);
    }
    iVar11 = iVar4 + iVar7 + 1;
    iVar4 = (*_sym.imp.ole32.dll_CoTaskMemAlloc)(iVar11 * 2 + 4);
    if (iVar4 != 0) {
        iVar5 = iVar4 - piVar9;
        do {
            iVar1 = *piVar9;
            *(iVar5 + piVar9) = iVar1;
            piVar9 = piVar9 + 1;
        } while (iVar1 != 0);
        iVar5 = iVar10 * 2 - piVar6;
        do {
            iVar1 = *piVar6;
            *(iVar5 + iVar4 + piVar6) = iVar1;
            piVar6 = piVar6 + 1;
        } while (iVar1 != 0);
        piVar3 = *(iVar8 + 0xa8);
        piVar6 = iVar4 + (iVar7 + 1) * 2;
        piVar9 = piVar6;
        do {
            iVar1 = *piVar3;
            piVar3 = piVar3 + 1;
            *piVar9 = iVar1;
            piVar9 = piVar9 + 1;
        } while (iVar1 != 0);
        iVar1 = *piVar6;
        while (iVar1 != 0) {
            if (iVar1 == 0x2c) {
                *piVar6 = 0;
            }
            piVar3 = piVar6 + 1;
            piVar6 = piVar6 + 1;
            iVar1 = *piVar3;
        }
        *(iVar4 + 2 + iVar11 * 2) = 0;
        *arg3 = iVar4;
        if (bVar2) {
            *(iVar8 + 0xa8) = 0;
        }
    }
code_r0x000180281104:
    fcn.1802a2a80(uStack_48 ^ auStack_868);
    return;
}

