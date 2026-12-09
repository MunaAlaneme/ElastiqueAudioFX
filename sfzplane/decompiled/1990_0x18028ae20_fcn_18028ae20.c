
ulong fcn.18028ae20(int64_t arg1,int64_t arg2,int32_t arg_40h)

{
    uint32_t uVar1;
    ulong *puVar2;
    int64_t iVar3;
    int iVar4;
    
    *arg1 = 0;
    iVar3 = 8;
    puVar2 = fcn.1802961a0(0x40);
    if (puVar2 == NULL) {
        puVar2 = NULL;
    }
    else {
        *puVar2 = vtable.CSpectralEnvelopeV3.0;
        fcn.180296280(0xffffffff,iVar3);
        uVar1 = fcn.180296410();
        *(puVar2 + 0x14) = uVar1;
        *(puVar2 + 1) = arg2;
        iVar4 = arg2 >> 3;
        *(puVar2 + 0xc) = iVar4;
        *(puVar2 + 2) = iVar4;
        if (uVar1 < 9) {
            *(puVar2 + 2) = iVar4 * 2;
        }
        *(puVar2 + 3) = 0x3f800000;
        puVar2[4] = 0;
        puVar2[5] = 0;
        puVar2[6] = 0;
        puVar2[7] = 0;
    }
    *arg1 = puVar2;
    if (puVar2 != NULL) {
        iVar3 = (*global.0x18033d3a8)(*(puVar2 + 1));
        puVar2[4] = iVar3;
        if (iVar3 != 0) {
            (*global.0x18033d3b8)(iVar3,*(puVar2 + 1));
            iVar3 = (*global.0x18033d3a8)(*(puVar2 + 1));
            puVar2[5] = iVar3;
            if (iVar3 != 0) {
                (*global.0x18033d3b8)(iVar3,*(puVar2 + 1));
                iVar3 = (*global.0x18033d3a8)(*(puVar2 + 1));
                puVar2[6] = iVar3;
                if (iVar3 != 0) {
                    (*global.0x18033d3b8)(iVar3,*(puVar2 + 1));
                    (*global.0x18033d4c8)(puVar2 + 7,*(puVar2 + 1),1);
                    if (puVar2[7] != 0) {
                        return 0;
                    }
                }
            }
        }
        puVar2 = *arg1;
        if (puVar2 != NULL) {
            (***puVar2)(puVar2,1);
        }
        *arg1 = 0;
    }
    return 0xf4241;
}

