
int method.CElastiqueV3Direct.virtual_24(uint64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    code *pcVar1;
    ulong uVar2;
    int64_t *piVar3;
    int iVar4;
    int iVar5;
    int iVar6;
    int iVar7;
    uint uVar8;
    int iVar9;
    uint32_t uVar10;
    int64_t iVar11;
    float fVar12;
    float fVar13;
    int in_stack_00000028;
    
    if (*(arg1 + 0x131) != '\0') {
        return 0;
    }
    iVar4 = (**(**(arg1 + 0x10) + 0xd8))();
    iVar5 = (**(*arg1 + 0x48))(arg1);
    iVar6 = (**(*arg1 + 0x10))(arg1);
    iVar7 = (**(**(arg1 + 0x10) + 0xd0))();
    (**(**(arg1 + 0x10) + 0xe8))();
    fcn.1802972f0(arg1 + 0x18,arg2,arg3 & 0xffffffff);
    fcn.1802b8480(arg1,iVar5 / iVar4 & 0xffffffff);
    fcn.1802970e0(arg1 + 0x18);
    uVar8 = (**(**(arg1 + 0x10) + 200))();
    *(arg1 + 0x124) = uVar8;
    if (in_stack_00000028 == 0) {
        iVar4 = (**(**(arg1 + 0x10) + 0x128))();
        if (iVar4 != 1) goto code_r0x0001802b78b1;
        *(arg1 + 0x138) = 0x40000000;
        iVar4 = (**(**(arg1 + 0x10) + 0xd0))();
        iVar5 = (**(**(arg1 + 0x10) + 200))();
        pcVar1 = *(**(arg1 + 0x10) + 200);
        if (iVar4 < iVar5) {
            iVar4 = (*pcVar1)();
            fVar13 = *(arg1 + 0x138);
            iVar5 = (**(**(arg1 + 0x10) + 0xf8))();
            if (iVar4 * fVar13 <= iVar5 >> 1) {
                do {
                    iVar5 = (**(**(arg1 + 0x10) + 0xd0))();
                    iVar4 = *(arg1 + 0x110);
                    fVar13 = *(arg1 + 0x138);
                    iVar9 = (**(**(arg1 + 0x10) + 0xf8))();
                    if (iVar9 >> 1 <= iVar5 * fVar13 + iVar4) break;
                    *(arg1 + 0x138) = *(arg1 + 0x138) + *(arg1 + 0x138);
                    iVar4 = (**(**(arg1 + 0x10) + 200))();
                    fVar13 = *(arg1 + 0x138);
                    iVar5 = (**(**(arg1 + 0x10) + 0xf8))();
                } while (iVar4 * fVar13 <= iVar5 >> 1);
            }
        }
        else {
            iVar4 = (*pcVar1)();
            fVar13 = *(arg1 + 0x138);
            iVar5 = (**(**(arg1 + 0x10) + 0xf8))();
            if (iVar4 * fVar13 <= iVar5 >> 2) {
                do {
                    iVar4 = (**(**(arg1 + 0x10) + 0xd0))();
                    fVar13 = *(arg1 + 0x138);
                    iVar5 = (**(**(arg1 + 0x10) + 0xf8))();
                    if (iVar5 >> 1 < iVar4 * fVar13) break;
                    *(arg1 + 0x138) = *(arg1 + 0x138) + *(arg1 + 0x138);
                    iVar4 = (**(**(arg1 + 0x10) + 200))();
                    fVar13 = *(arg1 + 0x138);
                    iVar5 = (**(**(arg1 + 0x10) + 0xf8))();
                } while (iVar4 * fVar13 <= iVar5 >> 2);
            }
        }
        fVar13 = *(arg1 + 0x138) * global.0x1802cd978;
        if (global.0x1802cb750 <= fVar13) {
            fVar13 = global.0x1802cb750;
        }
    }
    else {
        if ((in_stack_00000028 != 2) || (iVar4 = (**(**(arg1 + 0x10) + 0x128))(), iVar4 != 1))
        goto code_r0x0001802b78b1;
        *(arg1 + 0x138) = 0x40000000;
        iVar4 = (**(**(arg1 + 0x10) + 0xd0))();
        iVar5 = (**(**(arg1 + 0x10) + 200))();
        pcVar1 = *(**(arg1 + 0x10) + 200);
        if (iVar4 < iVar5) {
            iVar4 = (*pcVar1)();
            fVar13 = *(arg1 + 0x138);
            iVar5 = (**(**(arg1 + 0x10) + 0xf8))();
            if (iVar4 * fVar13 <= iVar5 >> 1) {
                do {
                    iVar5 = (**(**(arg1 + 0x10) + 0xd0))();
                    iVar4 = *(arg1 + 0x110);
                    fVar13 = *(arg1 + 0x138);
                    iVar9 = (**(**(arg1 + 0x10) + 0xf8))();
                    if (iVar9 >> 1 < iVar5 * fVar13 + iVar4) break;
                    *(arg1 + 0x138) = *(arg1 + 0x138) + *(arg1 + 0x138);
                    iVar4 = (**(**(arg1 + 0x10) + 200))();
                    fVar13 = *(arg1 + 0x138);
                    iVar5 = (**(**(arg1 + 0x10) + 0xf8))();
                } while (iVar4 * fVar13 <= iVar5 >> 1);
            }
        }
        else {
            iVar4 = (*pcVar1)();
            fVar13 = *(arg1 + 0x138);
            iVar5 = (**(**(arg1 + 0x10) + 0xf8))();
            if (iVar4 * fVar13 <= iVar5 >> 1) {
                do {
                    iVar4 = (**(**(arg1 + 0x10) + 0xd0))();
                    fVar13 = *(arg1 + 0x138);
                    iVar5 = (**(**(arg1 + 0x10) + 0xf8))();
                    if (iVar5 >> 1 < iVar4 * fVar13) break;
                    *(arg1 + 0x138) = *(arg1 + 0x138) + *(arg1 + 0x138);
                    iVar4 = (**(**(arg1 + 0x10) + 200))();
                    fVar13 = *(arg1 + 0x138);
                    iVar5 = (**(**(arg1 + 0x10) + 0xf8))();
                } while (iVar4 * fVar13 <= iVar5 >> 1);
            }
        }
        fVar13 = *(arg1 + 0x138) * global.0x1802cd978;
        if (global.0x1802cb754 <= fVar13) {
            fVar13 = global.0x1802cb754;
        }
    }
    *(arg1 + 0x138) = fVar13;
    (**(**(arg1 + 0x10) + 0xb8))();
code_r0x0001802b78b1:
    *(arg1 + 0x130) = 1;
    *(arg1 + 0x118) = -(iVar6 + -2);
    *(arg1 + 300) = 0;
    fVar13 = global.0x1802cb740;
    if ((in_stack_00000028 != 2) && (*(arg1 + 0x138) != global.0x1802cb740)) {
        fVar12 = (**(**(arg1 + 0x10) + 0x100))();
        if (fVar13 < fVar12) {
            iVar4 = (**(**(arg1 + 0x10) + 0xd0))();
            iVar4 = (*(arg1 + 0x110) - iVar7) + iVar4;
            iVar5 = (**(**(arg1 + 0x10) + 0xd8))();
            if (iVar5 < iVar4) {
                iVar4 = iVar5;
            }
            *(arg1 + 300) = iVar4;
            iVar4 = (**(**(arg1 + 0x10) + 0xd0))();
            iVar4 = iVar4 + (*(arg1 + 0x110) - arg3);
            if (iVar4 < *(arg1 + 300)) {
                iVar4 = *(arg1 + 300);
            }
            *(arg1 + 300) = iVar4;
        }
        else {
            *(arg1 + 300) = 0;
        }
    }
    *(arg1 + 0x132) = 0x101;
    iVar4 = (**(**(arg1 + 0x10) + 0xd0))();
    fcn.1802972f0(arg1 + 0x78,arg2,(*(arg1 + 0x110) - *(arg1 + 300)) + iVar4);
    uVar2 = *(arg1 + 0xb0);
    iVar4 = (**(**(arg1 + 0x10) + 0xd0))();
    fcn.180296900(arg1 + 0x78,uVar2,iVar4 - *(arg1 + 300));
    fcn.180296900(arg1 + 0x78,*(arg1 + 0xf0),*(arg1 + 0x110));
    fcn.1802970e0(arg1 + 0x78);
    piVar3 = *(arg1 + 0x10);
    uVar2 = *(arg1 + 0xb0);
    iVar11 = *piVar3;
    uVar8 = (**(iVar11 + 0x108))(piVar3);
    iVar4 = (**(*piVar3 + 0xd0))(piVar3);
    uVar10 = (**(iVar11 + 0x38))(*(arg1 + 0x10),uVar2,iVar4 - *(arg1 + 300),arg4,uVar8);
    uVar2 = *(arg1 + 0xf0);
    iVar11 = **(arg1 + 0x10);
    uVar8 = (**(iVar11 + 0x108))();
    uVar8 = (**(iVar11 + 0x38))(*(arg1 + 0x10),uVar2,*(arg1 + 0x110),uVar2,uVar8);
    iVar4 = *(arg1 + 300);
    *(arg1 + 0x110) = uVar8;
    *(arg1 + 0x128) = uVar10;
    fVar13 = (**(**(arg1 + 0x10) + 0x108))();
    *(arg1 + 300) = iVar4 / fVar13;
    iVar4 = (**(**(arg1 + 0x10) + 0x128))();
    fVar13 = (**(**(arg1 + 0x10) + 0x100))();
    fVar12 = (**(**(arg1 + 0x10) + 0x108))();
    iVar11 = (**(**(arg1 + 0x10) + 0x80))();
    *(arg1 + 0x120) = uVar10 / ((fVar13 * iVar4) / fVar12) - iVar11;
    iVar4 = fcn.1802b8500(arg1,-(*(arg1 + 300) + uVar10 + *(arg1 + 0x118)));
    fVar13 = (**(**(arg1 + 0x10) + 0x108))();
    fVar13 = fVar13 * global.0x1802cb750;
    fVar12 = (**(**(arg1 + 0x10) + 0x100))();
    *(arg1 + 0x11c) = iVar4 - fVar13 / fVar12;
    fVar13 = (**(**(arg1 + 0x10) + 0x108))();
    fVar13 = fVar13 * global.0x1802cb750;
    fVar12 = (**(**(arg1 + 0x10) + 0x100))();
    *(arg1 + 0x120) = *(arg1 + 0x120) - fVar13 / fVar12;
    iVar4 = (**(**(arg1 + 0x10) + 0xd0))();
    fVar13 = (**(**(arg1 + 0x10) + 0x108))();
    *(arg1 + 300) = *(arg1 + 300) + (iVar4 - iVar7) / fVar13;
    iVar4 = (**(**(arg1 + 0x10) + 0xd0))();
    fVar13 = (**(**(arg1 + 0x10) + 0x108))();
    *(arg1 + 0x118) = *(arg1 + 0x118) - (iVar4 - iVar7) / fVar13;
    fcn.1802972f0(arg1 + 0x78,arg4,uVar10);
    fcn.180296f00(arg1 + 0x78,2);
    fcn.180296900(arg1 + 0x78,arg4,uVar10 - 2);
    fcn.1802970e0(arg1 + 0x78);
    fcn.180297250(arg1 + 0x78,0);
    return uVar10 - 2;
}

