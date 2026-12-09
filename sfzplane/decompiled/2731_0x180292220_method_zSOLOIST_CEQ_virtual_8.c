
void method.zSOLOIST::CEQ.virtual_8(uint64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    int iVar1;
    float fVar2;
    float fVar3;
    float fVar4;
    float fVar5;
    float fVar6;
    float fVar7;
    float fVar8;
    float fVar9;
    float fVar10;
    int64_t iVar11;
    int64_t iVar12;
    int64_t iVar13;
    int64_t iVar14;
    float fVar15;
    int64_t iVar16;
    int64_t iVar17;
    int iVar18;
    int iVar19;
    int iVar20;
    int iVar21;
    float fVar22;
    
    iVar20 = arg4;
    if (*(arg1 + 0x4c) != '\0') {
        fcn.180292610(arg1);
    }
    fVar15 = global.0x1802e3800;
    if (*(arg1 + 0x4d) == '\0') {
        iVar21 = *(arg1 + 8);
        iVar18 = 0;
        if (0 < iVar21) {
            iVar17 = 0;
            do {
                iVar11 = *(arg1 + 0x18);
                iVar19 = 0;
                iVar12 = *(arg1 + 0x20);
                iVar13 = *(arg1 + 0x28);
                iVar14 = *(arg1 + 0x30);
                if (3 < iVar20) {
                    iVar21 = 2;
                    do {
                        fVar22 = *(iVar17 + iVar11);
                        fVar2 = *(arg1 + 0x40);
                        fVar3 = *(iVar17 + iVar12);
                        fVar4 = *(arg1 + 0x3c);
                        iVar16 = *(arg1 + 8) * iVar19 + iVar18;
                        fVar5 = *(arg2 + iVar16 * 4);
                        fVar6 = *(arg1 + 0x38);
                        *(iVar17 + iVar12) = fVar22;
                        *(iVar17 + iVar11) = *(arg2 + iVar16 * 4);
                        fVar7 = *(iVar17 + iVar13);
                        fVar8 = *(arg1 + 0x48);
                        fVar9 = *(iVar17 + iVar14);
                        fVar10 = *(arg1 + 0x44);
                        *(iVar17 + iVar14) = fVar7;
                        fVar22 = fVar5 * fVar6 + fVar22 * fVar4 + fVar2 * fVar3 +
                                 fVar7 * fVar10 + fVar8 * fVar9 + fVar15;
                        *(iVar17 + iVar13) = fVar22;
                        *(arg3 + iVar16 * 4) = fVar22;
                        fVar22 = *(iVar17 + iVar11);
                        fVar2 = *(arg1 + 0x40);
                        fVar3 = *(iVar17 + iVar12);
                        fVar4 = *(arg1 + 0x3c);
                        iVar16 = (iVar21 + -1) * *(arg1 + 8) + iVar18;
                        fVar5 = *(arg2 + iVar16 * 4);
                        fVar6 = *(arg1 + 0x38);
                        *(iVar17 + iVar12) = fVar22;
                        *(iVar17 + iVar11) = *(arg2 + iVar16 * 4);
                        fVar7 = *(iVar17 + iVar13);
                        fVar8 = *(arg1 + 0x48);
                        fVar9 = *(iVar17 + iVar14);
                        fVar10 = *(arg1 + 0x44);
                        *(iVar17 + iVar14) = fVar7;
                        fVar22 = fVar5 * fVar6 + fVar22 * fVar4 + fVar2 * fVar3 +
                                 fVar7 * fVar10 + fVar8 * fVar9 + fVar15;
                        *(iVar17 + iVar13) = fVar22;
                        *(arg3 + iVar16 * 4) = fVar22;
                        fVar22 = *(iVar17 + iVar11);
                        fVar2 = *(arg1 + 0x40);
                        fVar3 = *(iVar17 + iVar12);
                        fVar4 = *(arg1 + 0x3c);
                        iVar16 = iVar21 * *(arg1 + 8) + iVar18;
                        fVar5 = *(arg2 + iVar16 * 4);
                        fVar6 = *(arg1 + 0x38);
                        *(iVar17 + iVar12) = fVar22;
                        *(iVar17 + iVar11) = *(arg2 + iVar16 * 4);
                        fVar7 = *(iVar17 + iVar13);
                        fVar8 = *(arg1 + 0x48);
                        fVar9 = *(iVar17 + iVar14);
                        fVar10 = *(arg1 + 0x44);
                        *(iVar17 + iVar14) = fVar7;
                        fVar22 = fVar5 * fVar6 + fVar22 * fVar4 + fVar2 * fVar3 +
                                 fVar7 * fVar10 + fVar8 * fVar9 + fVar15;
                        *(iVar17 + iVar13) = fVar22;
                        *(arg3 + iVar16 * 4) = fVar22;
                        fVar22 = *(iVar17 + iVar11);
                        iVar1 = iVar21 + 1;
                        fVar2 = *(arg1 + 0x3c);
                        iVar19 = iVar19 + 4;
                        iVar21 = iVar21 + 4;
                        fVar3 = *(arg1 + 0x40);
                        fVar4 = *(iVar17 + iVar12);
                        iVar16 = iVar1 * *(arg1 + 8) + iVar18;
                        fVar5 = *(arg2 + iVar16 * 4);
                        fVar6 = *(arg1 + 0x38);
                        *(iVar17 + iVar12) = fVar22;
                        *(iVar17 + iVar11) = *(arg2 + iVar16 * 4);
                        fVar7 = *(iVar17 + iVar13);
                        fVar8 = *(arg1 + 0x48);
                        fVar9 = *(iVar17 + iVar14);
                        fVar10 = *(arg1 + 0x44);
                        *(iVar17 + iVar14) = fVar7;
                        fVar22 = fVar5 * fVar6 + fVar22 * fVar2 + fVar3 * fVar4 +
                                 fVar7 * fVar10 + fVar8 * fVar9 + fVar15;
                        *(iVar17 + iVar13) = fVar22;
                        *(arg3 + iVar16 * 4) = fVar22;
                    } while (iVar19 < iVar20 + -3);
                    iVar21 = *(arg1 + 8);
                }
                if (iVar19 < iVar20) {
                    do {
                        fVar22 = *(iVar17 + iVar11);
                        fVar2 = *(arg1 + 0x40);
                        fVar3 = *(iVar17 + iVar12);
                        fVar4 = *(arg1 + 0x3c);
                        iVar21 = *(arg1 + 8) * iVar19;
                        iVar19 = iVar19 + 1;
                        iVar16 = iVar21 + iVar18;
                        fVar5 = *(arg2 + iVar16 * 4);
                        fVar6 = *(arg1 + 0x38);
                        *(iVar17 + iVar12) = fVar22;
                        *(iVar17 + iVar11) = *(arg2 + iVar16 * 4);
                        fVar7 = *(iVar17 + iVar13);
                        fVar8 = *(arg1 + 0x48);
                        fVar9 = *(iVar17 + iVar14);
                        fVar10 = *(arg1 + 0x44);
                        *(iVar17 + iVar14) = fVar7;
                        fVar22 = fVar5 * fVar6 + fVar22 * fVar4 + fVar2 * fVar3 +
                                 fVar7 * fVar10 + fVar8 * fVar9 + fVar15;
                        *(iVar17 + iVar13) = fVar22;
                        *(arg3 + iVar16 * 4) = fVar22;
                    } while (iVar19 < iVar20);
                    iVar21 = *(arg1 + 8);
                }
                iVar18 = iVar18 + 1;
                iVar17 = iVar17 + 4;
            } while (iVar18 < iVar21);
        }
    }
    else if (arg2 != arg3) {
    //WARNING: Could not recover jumptable at 0x0001802b28e9. Too many branches
    //WARNING: Treating indirect jump as call
        (*_sym.imp.VCRUNTIME140.dll_memcpy)(arg3,arg2,*(arg1 + 8) * iVar20 * 4);
        return;
    }
    return;
}

