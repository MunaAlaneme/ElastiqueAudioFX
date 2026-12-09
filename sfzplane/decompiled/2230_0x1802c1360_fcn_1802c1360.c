
uint fcn.1802c1360(uint64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    size_t n;
    int64_t *piVar1;
    void *pvVar2;
    bool bVar3;
    uint uVar4;
    uint32_t uVar5;
    int iVar6;
    int64_t iVar7;
    uint32_t uVar8;
    int64_t iVar9;
    uint32_t in_stack_00000028;
    
    if ((*(arg1 + 0x54a) == '\0') || (arg3 == 0)) {
        bVar3 = false;
    }
    else {
        bVar3 = true;
    }
    if (in_stack_00000028 < 0) {
        uVar8 = ~in_stack_00000028;
    }
    else {
        uVar8 = in_stack_00000028 / 5;
    }
    if (in_stack_00000028 < -0x1ff) {
        uVar5 = 0xfffffe00;
    }
    else if (in_stack_00000028 < 0) {
        uVar5 = 0;
    }
    else {
        uVar5 = in_stack_00000028 % 5;
    }
    *(arg1 + 0x524) = uVar5;
    if (uVar5 == 0) {
        iVar7 = uVar8 * 8;
        pvVar2 = *(iVar7 + *(arg1 + 0x10));
        sub.VCRUNTIME140.dll_memmove(pvVar2,pvVar2 + *(arg1 + 0x504) * 4,*(arg1 + 0x4f8) - *(arg1 + 0x504) << 2);
        sub.VCRUNTIME140.dll_memcpy
                  (*(iVar7 + *(arg1 + 0x10)) + (*(arg1 + 0x4f8) - *(arg1 + 0x504)) * 4,*(iVar7 + arg2),
                   *(arg1 + 0x504) << 2);
        if ((uVar8 == 0) && (-*(arg1 + 0x4fc) < *(arg1 + 0x53c))) {
            *(arg1 + 0x53c) = *(arg1 + 0x53c) - *(arg1 + 0x504);
        }
        if ((-1 < in_stack_00000028) || (*(arg1 + 0x524) == -0x200)) {
            fcn.1802c1c20(arg1,uVar8);
        }
    }
    else if (uVar5 == 1) {
        fcn.1802c1f20(arg1,uVar8);
        if (bVar3) {
            fcn.1802c17b0(arg1,arg3,uVar8);
        }
    }
    else if (uVar5 == 2) {
        if (uVar8 == 0) {
            uVar4 = fcn.1802c0cb0(arg1);
            *(arg1 + 0x51c) = *(arg1 + 0x51c) + 1;
            *(arg1 + 0x520) = uVar4;
        }
    }
    else if (uVar5 == 3) {
        if ((bVar3) && (*(arg1 + 0x549) != '\0')) {
            iVar7 = CONCAT71(arg3 >> 8,1);
        }
        else {
            iVar7 = 0;
        }
        fcn.1802c2200(arg1,uVar8,iVar7);
        if (bVar3) {
            (*global.0x18033d408)(**(arg1 + 0x2f0),**(arg1 + 0x430),*(arg1 + 0x518));
            (*global.0x18033d408)(**(arg1 + 0x150),**(arg1 + 0x450),*(arg1 + 0x518));
        }
    }
    else if (uVar5 == 4) {
        fcn.1802c2e00(arg1,uVar8);
        if (bVar3) {
            piVar1 = *(*(arg1 + 0x4f0) + 8);
            if (piVar1 != NULL) {
                (**(*piVar1 + 8))(piVar1,**(arg1 + 0x2f0),**(arg1 + 0x2f0));
            }
            (*global.0x18033d408)(**(arg1 + 0x2f0),**(arg1 + 0x410),*(arg1 + 0x518));
            iVar7 = uVar8;
            (*global.0x18033d3f0)(*(*(arg1 + 0xf0) + iVar7 * 8),**(arg1 + 0x2f0),*(arg1 + 0x4f8));
            if (*(arg1 + 0x54b) == '\0') {
                (*global.0x18033d3f0)(*(*(arg1 + 0x70) + iVar7 * 8),*(*(arg1 + 0xf0) + iVar7 * 8),*(arg1 + 0x508));
            }
            pvVar2 = *(*(arg1 + 0xf0) + iVar7 * 8);
            sub.VCRUNTIME140.dll_memmove(pvVar2,pvVar2 + *(arg1 + 0x500) * 4,*(arg1 + 0x4f8) - *(arg1 + 0x500) << 2);
            iVar6 = *(arg1 + 0x4f8) >> 1;
            sub.VCRUNTIME140.dll_memset(*(*(arg1 + 0xf0) + iVar7 * 8) + iVar6 * 4,0,*(arg1 + 0x4f8) - iVar6 << 2);
            n = *(arg1 + 0x4fc) * 4;
            iVar9 = *(*(arg1 + 0x50) + iVar7 * 8);
            sub.VCRUNTIME140.dll_memmove(iVar9 + (*(arg1 + 0x4fc) - *(arg1 + 0x508)) * 4,iVar9 + n,n);
            iVar6 = *(arg1 + 0x4f8) >> 1;
            sub.VCRUNTIME140.dll_memset(*(*(arg1 + 0x50) + iVar7 * 8) + iVar6 * 4,0,*(arg1 + 0x4f8) - iVar6 << 2);
        }
        iVar7 = uVar8;
        sub.VCRUNTIME140.dll_memcpy(*(arg4 + iVar7 * 8),*(*(arg1 + 0x70) + iVar7 * 8),*(arg1 + 0x500) << 2);
        pvVar2 = *(*(arg1 + 0x70) + iVar7 * 8);
        sub.VCRUNTIME140.dll_memmove(pvVar2,pvVar2 + *(arg1 + 0x500) * 4,*(arg1 + 0x4f8) - *(arg1 + 0x500) << 2);
        iVar9 = *(arg1 + 0x4f8) - *(arg1 + 0x500);
        (*global.0x18033d3b8)(*(*(arg1 + 0x70) + iVar7 * 8) + iVar9 * 4);
        if ((uVar8 == *(arg1 + 0x50c) - 1U) && (*(arg1 + 0x52c) == *(arg1 + 0x4fc))) {
            fcn.1802bea50(arg1 + 0x408,*(arg1 + 0x508),CONCAT71(iVar9 >> 8,1));
        }
    }
    if (in_stack_00000028 < 0) {
        *(arg1 + 0x528) = 0x200;
        return *(arg1 + 0x500);
    }
    *(arg1 + 0x528) = *(arg1 + 0x524);
    return *(arg1 + 0x500);
}

