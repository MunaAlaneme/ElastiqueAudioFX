
//WARNING: Removing unreachable block (ram,0x00018028ea44)
//WARNING: Removing unreachable block (ram,0x00018028ea49)

ulong fcn.18028e300(int64_t arg1)

{
    int64_t *piVar1;
    float fVar2;
    ulong *puVar3;
    uint32_t *puVar4;
    int iVar5;
    void *pvVar6;
    ulong uVar7;
    ulong *puVar8;
    int32_t unaff_R15D;
    
    pvVar6 = fcn.1802961a0(*(arg1 + 0x54) * 4);
    *(arg1 + 0xc0) = pvVar6;
    if (pvVar6 == NULL) {
        return 0xf4241;
    }
    sub.VCRUNTIME140.dll_memset(pvVar6,0,*(arg1 + 0x54) << 2);
    fVar2 = *(arg1 + 0xf8);
    uVar7 = 0;
    piVar1 = arg1 + 0x118;
    *piVar1 = 0;
    if (fVar2 < 8000) {
        uVar7 = 0x4c4b44;
    }
    else {
        puVar8 = fcn.1802961a0(0x50);
        if (puVar8 == NULL) {
            puVar8 = NULL;
        }
        else {
            *puVar8 = vtable.CPitchTrack.0;
            *(puVar8 + 0x3c) = 0;
            *(puVar8 + 0x44) = 0;
            *(puVar8 + 0x4c) = 0;
            puVar8[1] = 0;
            puVar8[2] = 0;
            puVar8[6] = 0;
            *(puVar8 + 7) = 0;
            puVar8[3] = 0;
            *(puVar8 + 4) = 0x1000;
            *(puVar8 + 0x24) = 0x100;
            *(puVar8 + 5) = 0x400;
        }
        *piVar1 = puVar8;
        if (puVar8 != NULL) {
            iVar5 = fcn.18028e8e0(puVar8 + 3,0x4000);
            if (iVar5 == 0) {
                puVar3 = puVar8[3];
                *puVar3 = 0;
                *(puVar3 + 1) = 0;
                if (puVar3[3] != NULL) {
                    sub.VCRUNTIME140.dll_memset(puVar3[3],0,*(puVar3 + 0xc) << 2);
                }
                puVar4 = puVar8[3];
                *puVar4 = (puVar4[3] - *(puVar8 + 5)) + *(puVar8 + 0x24) & puVar4[4];
                pvVar6 = fcn.1802961a0(*(puVar8 + 4) * 4);
                puVar8[6] = pvVar6;
                if (pvVar6 == NULL) {
                    iVar5 = 0xf4241;
                }
                else {
                    sub.VCRUNTIME140.dll_memset(pvVar6,0,*(puVar8 + 4) << 2);
                    iVar5 = 0;
                }
            }
            else {
                iVar5 = 0xf4241;
            }
            puVar8 = *piVar1;
            if (iVar5 == 0) {
                iVar5 = fcn.180291580(puVar8 + 1,fVar2,1,uVar7,unaff_R15D);
                puVar8 = *piVar1;
                if (iVar5 == 0) {
                    iVar5 = fcn.18028fa20(puVar8 + 2,0x2b11,*(puVar8 + 4),*(puVar8 + 5));
                    if (iVar5 == 0) {
                        return 0;
                    }
                    fcn.1802916c0(*piVar1 + 8);
                    puVar8 = *piVar1;
                    if (puVar8 != NULL) {
                        (***puVar8)(puVar8,1);
                    }
                }
                else if (puVar8 != NULL) {
                    (***puVar8)(puVar8,1);
                }
            }
            else if (puVar8 != NULL) {
                (***puVar8)(puVar8,1);
            }
            *piVar1 = 0;
        }
        uVar7 = 0xf4241;
    }
    return uVar7;
}

