
ulong method.CElastiqueProCore.virtual_48(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    int64_t *piVar1;
    bool bVar2;
    bool bVar3;
    char cVar4;
    int iVar5;
    uint32_t uVar6;
    uint uVar7;
    int64_t iVar8;
    ulong uVar9;
    int64_t iVar10;
    int iVar11;
    float fVar12;
    float8 fVar13;
    float fVar14;
    
    iVar5 = (**(*arg1 + 0x48))(arg1,0);
    iVar11 = arg4;
    *(arg1 + 0x50) = (iVar11 + 1) % iVar5;
    if (iVar11 != 0) {
        if (iVar11 == 1) {
            (**(**(arg1 + 200) + 0x10))(*(arg1 + 200),*(arg1 + 0x168),*(arg1 + 0x140));
            iVar5 = (**(**(arg1 + 0xc0) + 0x28))();
            if (iVar5 < 0x101) {
                return 0;
            }
            iVar5 = (**(**(arg1 + 0xd0) + 0xa8))();
            if (iVar5 < 0x81) {
                return 0;
            }
            iVar8 = **(arg1 + 0xc0);
            iVar5 = (**(iVar8 + 0x28))();
            (**(iVar8 + 0x10))(*(arg1 + 0xc0),iVar5 + -0x80);
            (**(**(arg1 + 0xd0) + 0x18))(*(arg1 + 0xd0),0xffffff80);
            return 0;
        }
        if (iVar11 == 2) {
            piVar1 = *(*(arg1 + 0xb8) + 0x10);
            iVar8 = **(arg1 + 0xd0);
            iVar10 = fcn.1802b68d0(*(arg1 + 0xb8));
            iVar5 = (**(*piVar1 + 200))(piVar1);
            (**(iVar8 + 0x98))(*(arg1 + 0xd0),iVar5 + iVar10);
            (**(**(arg1 + 0xd0) + 0x28))(*(arg1 + 0xd0),*(arg1 + 0x48));
            (**(**(arg1 + 0xd0) + 0x20))(*(arg1 + 0xd0),*(arg1 + 0x168),*(arg1 + 0x140),*(arg1 + 0x168));
            *(arg1 + 0x140) = 0;
            *(arg1 + 0x15c) = 0;
            *(arg1 + 0x154) = 3;
            return 0;
        }
        if (*(arg1 + 0x15c) != '\0') {
            return 0;
        }
        if (iVar5 + -1 <= iVar11) {
            fcn.1802970e0(arg1 + 0x1a0);
            uVar7 = (**(**(arg1 + 0xb8) + 0x38))();
            *(arg1 + 0x14c) = uVar7;
            uVar7 = fcn.1802841f0(arg1);
            *(arg1 + 0x150) = uVar7;
            *(arg1 + 0x78) = 0;
            fVar12 = (**(*arg1 + 0x1b8))(arg1,*(arg1 + 0x88) - *(arg1 + 0x90));
            *(arg1 + 0x10) = fVar12;
            fVar14 = *(arg1 + 0x48);
            fVar13 = fVar14 / *(arg1 + 0xc);
            *(arg1 + 0x88) = fVar14 / fVar12 + *(arg1 + 0x88);
            bVar2 = global.0x1802cb740 != *(arg1 + 0x158);
            bVar3 = *(arg1 + 0x158) <= global.0x1802cb740;
            *(arg1 + 0x80) = fVar13 + *(arg1 + 0x80);
            *(arg1 + 0x90) = fVar13 + *(arg1 + 0x90);
            if (bVar3 && bVar2) {
                *(arg1 + 0x158) = 0x3f800000;
            }
            uVar9 = (**(*arg1 + 0x38))(arg1,*(arg1 + 0x168),*(arg1 + 0x48),arg3,fVar12);
            return uVar9;
        }
        iVar5 = (iVar11 - *(arg1 + 0x154)) % (*(arg1 + 0x14c) + 1);
        iVar8 = **(arg1 + 0xb8);
        if (iVar5 == 0) {
            uVar6 = (**(iVar8 + 0x50))();
            cVar4 = fcn.180296900(arg1 + 0x1a0,arg2,uVar6);
            if (cVar4 == '\0') {
                *(arg1 + 0x15c) = 1;
                return 0;
            }
            iVar8 = fcn.180284580(arg1 + 0x160,*(arg1 + 0x144));
            fcn.1802b7db0(*(arg1 + 0xb8),arg2,iVar8,uVar6);
            (**(**(arg1 + 0xb8) + 0x20))();
            return 0;
        }
        if (iVar5 == *(arg1 + 0x14c)) {
            uVar9 = fcn.180284580(arg1 + 0x160,*(arg1 + 0x144));
            (**(iVar8 + 0x30))(*(arg1 + 0xb8),uVar9);
            *(arg1 + 0x154) = *(arg1 + 0x154) + *(arg1 + 0x14c) + 1;
            uVar7 = (**(**(arg1 + 0xb8) + 0x38))();
            *(arg1 + 0x14c) = uVar7;
            *(arg1 + 0x144) = *(arg1 + 0x144) + *(arg1 + 0x40);
            return 0;
        }
        (**(iVar8 + 0x20))();
        return 0;
    }
    iVar8 = *(arg1 + 0x168);
    iVar10 = *(arg1 + 0x188);
    (**(*arg1 + 0xd8))(arg1);
    uVar6 = fcn.180286db0(*(arg1 + 0x130),arg2,iVar10,iVar8);
    iVar8 = *(arg1 + 0x188);
    *(arg1 + 0x140) = uVar6;
    fcn.1802972f0(arg1 + 0x1a0,iVar8,uVar6);
    iVar5 = (**(**(*(arg1 + 0xb8) + 0x10) + 0x128))();
    fVar12 = global.0x1802cb740;
    if (((1 < iVar5) || (cVar4 = (**(**(*(arg1 + 0xb8) + 0x10) + 0x130))(), cVar4 != '\0')) ||
       (fVar12 < *(arg1 + 0x158))) {
        iVar8 = 0;
    }
    else {
        iVar5 = (**(**(*(arg1 + 0xb8) + 0x10) + 0x120))();
        if ((iVar5 != 0) || (*(arg1 + 0x158) != fVar12)) goto code_r0x00018028548c;
        iVar8 = CONCAT71(iVar8 >> 8,1);
    }
    fcn.1802b4690(*(*(arg1 + 0xb8) + 0x10),iVar8);
code_r0x00018028548c:
    if (*(arg1 + 0x158) <= fVar12) {
        fcn.1802b4720(*(*(arg1 + 0xb8) + 0x10),CONCAT71(iVar8 >> 8,1));
    }
    *(arg1 + 0x144) = 0;
    return 0;
}

