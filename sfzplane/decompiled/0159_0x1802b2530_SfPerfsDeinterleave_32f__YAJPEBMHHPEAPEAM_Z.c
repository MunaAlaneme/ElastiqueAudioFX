
ulong sym.sfzplane_x64.dll__SfPerfsDeinterleave_32f__YAJPEBMHHPEAPEAM_Z
                (int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    uint uVar1;
    uint32_t uVar2;
    int iVar3;
    uint *puVar4;
    uint64_t uVar5;
    int iVar6;
    uint *puVar7;
    uint *puVar8;
    uint *puVar9;
    uint64_t uVar10;
    int iVar11;
    
    //long int __cdecl SfPerfsDeinterleave_32f(float const * __ptr64, int, int, float * __ptr64 * __ptr64)
    iVar3 = arg2;
    if (0 < iVar3) {
        uVar5 = arg2 & 0xffffffff;
        do {
            puVar4 = *arg4;
            iVar11 = 0;
            iVar6 = arg3;
            puVar9 = arg1;
            if (3 < iVar6) {
                uVar2 = (iVar6 - 4U >> 2) + 1;
                uVar10 = uVar2;
                iVar11 = uVar2 * 4;
                do {
                    puVar7 = puVar9 + iVar3;
                    *puVar4 = *puVar9;
                    puVar8 = puVar7 + iVar3;
                    puVar4[1] = *puVar7;
                    puVar4[2] = *puVar8;
                    puVar9 = puVar8 + iVar3 + iVar3;
                    puVar4[3] = puVar8[iVar3];
                    puVar4 = puVar4 + 4;
                    uVar10 = uVar10 - 1;
                } while (uVar10 != 0);
            }
            if (iVar11 < iVar6) {
                uVar10 = iVar6 - iVar11;
                do {
                    uVar1 = *puVar9;
                    puVar9 = puVar9 + iVar3;
                    *puVar4 = uVar1;
                    puVar4 = puVar4 + 1;
                    uVar10 = uVar10 - 1;
                } while (uVar10 != 0);
            }
            arg1 = arg1 + 4;
            arg4 = arg4 + 8;
            uVar5 = uVar5 - 1;
        } while (uVar5 != 0);
    }
    return 0;
}

