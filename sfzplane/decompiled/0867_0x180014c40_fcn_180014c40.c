
int fcn.180014c40(int64_t arg1,int64_t arg2)

{
    int *piVar1;
    int iVar2;
    uint32_t uVar3;
    uint16_t uVar4;
    int iVar5;
    int *piVar6;
    int *piVar7;
    int *piVar8;
    int *piVar9;
    int *piVar10;
    int *piVar11;
    int iVar12;
    uchar auVar13 [16];
    uchar auVar14 [16];
    
    iVar2 = *arg2;
    iVar12 = 0;
    while( true ) {
        iVar5 = *arg1;
        piVar6 = arg1 + 4;
        piVar7 = arg1 + 8;
        piVar8 = arg1 + 0xc;
        piVar1 = arg1 + 0x10;
        piVar9 = arg1 + 0x14;
        piVar10 = arg1 + 0x18;
        piVar11 = arg1 + 0x1c;
        arg1 = arg1 + 0x20;
        auVar13._0_4_ = -(iVar5 == iVar2);
        auVar13._4_4_ = -(*piVar6 == iVar2);
        auVar13._8_4_ = -(*piVar7 == iVar2);
        auVar13._12_4_ = -(*piVar8 == iVar2);
        uVar4 = SUB161(auVar13 >> 7,0) & 1 | (SUB161(auVar13 >> 0xf,0) & 1) << 1 |
                (SUB161(auVar13 >> 0x17,0) & 1) << 2 | (SUB161(auVar13 >> 0x1f,0) & 1) << 3 |
                (SUB161(auVar13 >> 0x27,0) & 1) << 4 | (SUB161(auVar13 >> 0x2f,0) & 1) << 5 |
                (SUB161(auVar13 >> 0x37,0) & 1) << 6 | (SUB161(auVar13 >> 0x3f,0) & 1) << 7 |
                (SUB161(auVar13 >> 0x47,0) & 1) << 8 | (SUB161(auVar13 >> 0x4f,0) & 1) << 9 |
                (SUB161(auVar13 >> 0x57,0) & 1) << 10 | (SUB161(auVar13 >> 0x5f,0) & 1) << 0xb |
                (auVar13._12_4_ >> 7 & 1) << 0xc | (auVar13._12_4_ >> 0xf & 1) << 0xd |
                (auVar13._12_4_ >> 0x17 & 1) << 0xe | (auVar13._12_4_ >> 0x1f) << 0xf;
        if (uVar4 != 0) {
            uVar3 = 0;
            if (uVar4 != 0) {
                for (; (uVar4 >> uVar3 & 1) == 0; uVar3 = uVar3 + 1) {
                }
            }
            return (uVar3 >> 2) + iVar12;
        }
        auVar14._0_4_ = -(*piVar1 == iVar2);
        auVar14._4_4_ = -(*piVar9 == iVar2);
        auVar14._8_4_ = -(*piVar10 == iVar2);
        auVar14._12_4_ = -(*piVar11 == iVar2);
        uVar4 = SUB161(auVar14 >> 7,0) & 1 | (SUB161(auVar14 >> 0xf,0) & 1) << 1 |
                (SUB161(auVar14 >> 0x17,0) & 1) << 2 | (SUB161(auVar14 >> 0x1f,0) & 1) << 3 |
                (SUB161(auVar14 >> 0x27,0) & 1) << 4 | (SUB161(auVar14 >> 0x2f,0) & 1) << 5 |
                (SUB161(auVar14 >> 0x37,0) & 1) << 6 | (SUB161(auVar14 >> 0x3f,0) & 1) << 7 |
                (SUB161(auVar14 >> 0x47,0) & 1) << 8 | (SUB161(auVar14 >> 0x4f,0) & 1) << 9 |
                (SUB161(auVar14 >> 0x57,0) & 1) << 10 | (SUB161(auVar14 >> 0x5f,0) & 1) << 0xb |
                (auVar14._12_4_ >> 7 & 1) << 0xc | (auVar14._12_4_ >> 0xf & 1) << 0xd |
                (auVar14._12_4_ >> 0x17 & 1) << 0xe | (auVar14._12_4_ >> 0x1f) << 0xf;
        if (uVar4 != 0) break;
        iVar12 = iVar12 + 8;
    }
    uVar3 = 0;
    if (uVar4 != 0) {
        for (; (uVar4 >> uVar3 & 1) == 0; uVar3 = uVar3 + 1) {
        }
    }
    return (uVar3 >> 2) + iVar12 + 4;
}

