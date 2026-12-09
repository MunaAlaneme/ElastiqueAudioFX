
void method.CElastiqueV3Direct.virtual_48(uint64_t arg1,int64_t arg2)

{
    uint32_t *puVar1;
    int64_t *piVar2;
    int64_t *piVar3;
    int iVar4;
    int iVar5;
    int iVar6;
    int iVar7;
    int64_t iVar8;
    uint32_t uVar9;
    int64_t iVar10;
    int64_t iVar11;
    float fVar12;
    float fVar13;
    
    fVar13 = global.0x1802cb740;
    puVar1 = arg1 + 0x108;
    if (*(arg1 + 0x130) == '\0') {
        fcn.1802972f0(arg1 + 0x78,*(arg1 + 0xb0),*puVar1);
        fcn.180296900(arg1 + 0x78,arg2,*puVar1);
        fcn.1802970e0(arg1 + 0x78);
    }
    else {
        if (*(arg1 + 0x138) != global.0x1802cb740) {
            iVar4 = (**(**(arg1 + 0x10) + 200))();
            iVar5 = (**(**(arg1 + 0x10) + 0xd0))();
            (**(**(arg1 + 0x10) + 0xb8))(*(arg1 + 0x10),fVar13 / *(arg1 + 0x138));
            iVar6 = (**(**(arg1 + 0x10) + 200))();
            iVar7 = (**(**(arg1 + 0x10) + 0xd0))();
            fVar12 = (**(**(arg1 + 0x10) + 0x108))();
            *(arg1 + 0x120) = *(arg1 + 0x120) - (iVar4 - iVar6);
            uVar9 = (iVar5 - iVar7) / fVar12;
            *puVar1 = *puVar1 - uVar9;
            fcn.180296900(arg1 + 0x78,arg2,uVar9);
        }
        fcn.180296900(arg1 + 0x78,arg2,*puVar1);
        *(arg1 + 0x130) = 0;
        uVar9 = *(arg1 + 0x110);
        if (*puVar1 < *(arg1 + 0x110)) {
            uVar9 = *puVar1;
        }
        if (0 < uVar9) {
            fVar13 = fVar13 / uVar9;
        }
        iVar4 = 0;
        iVar8 = uVar9;
        if (0 < uVar9) {
            iVar11 = 0;
            do {
                iVar5 = 0;
                if (0 < *(arg1 + 8)) {
                    iVar10 = 0;
                    do {
                        piVar2 = iVar10 + arg2;
                        iVar5 = iVar5 + 1;
                        piVar3 = *(arg1 + 0xf0) + iVar10;
                        iVar10 = iVar10 + 8;
                        *(*piVar2 + iVar11 * 4) =
                             (uVar9 * *(*piVar3 + iVar11 * 4) + iVar4 * *(*piVar2 + iVar11 * 4)) * fVar13;
                    } while (iVar5 < *(arg1 + 8));
                }
                iVar4 = iVar4 + 1;
                uVar9 = uVar9 - 1;
                iVar11 = iVar11 + 1;
            } while (iVar11 < iVar8);
        }
    }
    *(arg1 + 0x128) = *(arg1 + 0x128) + *puVar1;
    return;
}

