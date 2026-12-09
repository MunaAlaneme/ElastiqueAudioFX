
uint64_t fcn.1802716f0(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    double dVar1;
    double dVar2;
    int16_t iVar3;
    int iVar4;
    char *pcVar5;
    int16_t *piVar6;
    int *piVar7;
    char cVar8;
    int iVar9;
    uint64_t arg3_00;
    uint64_t uVar10;
    int iVar11;
    ushort *puVar12;
    
    dVar2 = global.0x1802cf868;
    dVar1 = global.0x1802cf840;
    iVar4 = arg1;
    iVar11 = arg4;
    arg3_00 = arg4 & 0xffffffff;
    iVar9 = arg2;
    //switch table (51 cases) at 0x180271994
    switch(iVar4) {
    case 0x10:
    case 0x31:
        if (iVar9 + -0x80 < -0x80) {
            cVar8 = -0x80;
        }
        else if (iVar9 + -0x80 < 0x80) {
            cVar8 = arg2 + -0x80;
        }
        else {
            cVar8 = '\x7f';
        }
        if (iVar11 != 0) {
            pcVar5 = arg3;
            uVar10 = arg3_00;
            do {
                *pcVar5 = cVar8;
                pcVar5 = pcVar5 + 1;
                cVar8 = cVar8 + '\x01';
                uVar10 = uVar10 - 1;
            } while (uVar10 != 0);
        }
        if (iVar4 == 0x10) {
            fcn.18025c950(arg3,arg3,arg3_00);
            return arg3_00;
        }
        break;
    case 0x11:
    case 0x40:
        iVar3 = -0x8000;
        if ((-0x8001 < iVar9 + -0x8000) && (iVar3 = arg2 + -0x8000, 0x7fff < iVar9 + -0x8000)) {
            iVar3 = 0x7fff;
        }
        if (iVar11 != 0) {
            piVar6 = arg3;
            uVar10 = arg3_00;
            do {
                *piVar6 = iVar3;
                piVar6 = piVar6 + 1;
                iVar3 = iVar3 + 1;
                uVar10 = uVar10 - 1;
            } while (uVar10 != 0);
        }
        if (iVar4 == 0x40) {
            fcn.18025f710(arg3,arg3,arg3_00);
            return arg3_00;
        }
        break;
    case 0x12:
    case 0x41:
        iVar9 = iVar9 + -0x800000;
        if (iVar9 < -0x800000) {
            iVar9 = -0x800000;
        }
        else if (0x7fffff < iVar9) {
            iVar9 = 0x7fffff;
        }
        if (iVar11 != 0) {
            puVar12 = arg3;
            uVar10 = arg3_00;
            do {
                if (iVar9 < -0x800000) {
                    iVar11 = -0x800000;
                }
                else {
                    iVar11 = iVar9;
                    if (0x7fffff < iVar9) {
                        iVar11 = 0x7fffff;
                    }
                }
                *puVar12 = iVar11;
                iVar9 = iVar9 + 1;
                *(puVar12 + 1) = iVar11 >> 0x10;
                puVar12 = puVar12 + 3;
                uVar10 = uVar10 - 1;
            } while (uVar10 != 0);
        }
        if (iVar4 == 0x41) {
            fcn.180265420(arg3,arg3,arg3_00);
            return arg3_00;
        }
        break;
    case 0x13:
    case 0x42:
        if (global.0x1802cf868 <= iVar9 + 0x80000000) {
            if (iVar9 + 0x80000000 <= global.0x1802cf840) {
                iVar9 = iVar9 + -0x80000000;
            }
            else {
                iVar9 = 0x7fffffff;
            }
        }
        else {
            iVar9 = -0x80000000;
        }
        if (iVar11 != 0) {
            piVar7 = arg3;
            uVar10 = arg3_00;
            do {
                if (dVar2 <= iVar9) {
                    iVar11 = iVar9;
                    if (dVar1 < iVar9) {
                        iVar11 = 0x7fffffff;
                    }
                }
                else {
                    iVar11 = -0x80000000;
                }
                *piVar7 = iVar11;
                iVar9 = iVar9 + 1;
                piVar7 = piVar7 + 1;
                uVar10 = uVar10 - 1;
            } while (uVar10 != 0);
        }
        if (iVar4 == 0x40) {
            fcn.18026b170(arg3,arg3,arg3_00);
            return arg3_00;
        }
        break;
    default:
        arg3_00 = 0;
        break;
    case 0x30:
        iVar9 = iVar9 + -0x800000;
        if (iVar9 < -0x800000) {
            iVar9 = -0x800000;
        }
        else if (0x7fffff < iVar9) {
            iVar9 = 0x7fffff;
        }
        if (iVar11 != 0) {
            uVar10 = arg3_00;
            do {
                if (iVar9 < -0x800000) {
                    iVar4 = -0x800000;
                }
                else {
                    iVar4 = iVar9;
                    if (0x7fffff < iVar9) {
                        iVar4 = 0x7fffff;
                    }
                }
                *arg3 = iVar4;
                iVar9 = iVar9 + 1;
                arg3 = arg3 + 4;
                uVar10 = uVar10 - 1;
            } while (uVar10 != 0);
            return arg3_00;
        }
    }
    return arg3_00;
}

