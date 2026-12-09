
void fcn.1802bc0a0(int64_t arg1,int64_t arg2)

{
    ulong uVar1;
    int iVar2;
    ulong *puVar3;
    int64_t iVar4;
    int64_t iVar5;
    int iVar6;
    float8 fVar7;
    float fVar8;
    
    iVar5 = arg2;
    iVar6 = *(arg1 + 0x478) >> 1;
    (*global.0x18033d488)(**(arg1 + 0x1d0),*(*(arg1 + 0x30) + iVar5 * 8),iVar6);
    (*global.0x18033d498)(*(*(arg1 + 0x110) + iVar5 * 8),*(*(arg1 + 0x30) + iVar5 * 8),iVar6);
    fVar7 = **(*(arg1 + 0x30) + iVar5 * 8);
    **(*(arg1 + 0x110) + iVar5 * 8) =
         CONCAT44(fVar7 >> 0x20 & global.0x1802cb770._4_4_,SUB84(fVar7,0) & global.0x1802cb770._0_4_) *
         global.0x1802cd978;
    iVar4 = *(*(arg1 + 0x30) + iVar5 * 8);
    iVar2 = (*global.0x18033d4c0)(0,*(arg1 + 0x478) >> 1);
    fVar7 = *(iVar4 + iVar2 * 4);
    *(*(*(arg1 + 0x110) + iVar5 * 8) + iVar6 * 4) =
         CONCAT44(fVar7 >> 0x20 & global.0x1802cb770._4_4_,SUB84(fVar7,0) & global.0x1802cb770._0_4_) *
         global.0x1802cd978;
    if (arg2 == 0) {
        (*global.0x18033d3f0)(**(arg1 + 0x90),**(arg1 + 0x310),iVar6);
        (*global.0x18033d410)(**(arg1 + 0x90),global.0x1802cd990,iVar6);
        (*global.0x18033d3f0)(**(arg1 + 0x90),**(arg1 + 0x1d0),iVar6);
        (*global.0x18033d4a8)(**(arg1 + 0x290),**(arg1 + 0x90),iVar6);
        ***(arg1 + 0x290) = 0;
        (*global.0x18033d3f0)(**(arg1 + 0x290),**(arg1 + 0x310),iVar6);
        puVar3 = *(arg1 + 0x130);
        iVar4 = *(arg1 + 0x140) + -1;
        uVar1 = puVar3[iVar4];
        if (0 < iVar4) {
            do {
                *(*(arg1 + 0x130) + iVar4 * 8) = *(*(arg1 + 0x130) + -8 + iVar4 * 8);
                iVar4 = iVar4 + -1;
            } while (0 < iVar4);
            puVar3 = *(arg1 + 0x130);
        }
        *puVar3 = uVar1;
        sub.VCRUNTIME140.dll_memcpy(**(arg1 + 0x130),**(arg1 + 0x110),iVar6 + 1 << 2);
    }
    if (**(*(arg1 + 0x30) + iVar5 * 8) < 0.0) {
        fVar8 = global.0x1802e3808;
    }
    else {
        fVar8 = 0.0;
    }
    ***(arg1 + 0x1d0) = fVar8;
    iVar4 = *(*(arg1 + 0x30) + iVar5 * 8);
    iVar2 = (*global.0x18033d4c0)(0,*(arg1 + 0x478) >> 1);
    fVar8 = 0.0;
    if (*(iVar4 + iVar2 * 4) < 0.0) {
        fVar8 = global.0x1802e3808;
    }
    *(**(arg1 + 0x1d0) + iVar6 * 4) = fVar8;
    //WARNING: Could not recover jumptable at 0x0001802b28e9. Too many branches
    //WARNING: Treating indirect jump as call
    (*_sym.imp.VCRUNTIME140.dll_memcpy)(*(*(arg1 + 0x90) + iVar5 * 8),**(arg1 + 0x1d0),iVar6 + 1 << 2);
    return;
}

