
uint fcn.1802bbb50(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    int64_t *piVar1;
    void *pvVar2;
    uint uVar3;
    int iVar4;
    int64_t iVar5;
    uint32_t uVar6;
    uint32_t uVar7;
    
    uVar7 = arg4;
    if (uVar7 < 0) {
        uVar6 = ~uVar7;
    }
    else {
        uVar6 = (arg4 & 0xffffffffU) / 5;
    }
    if (uVar7 < -0x1ff) {
        iVar4 = -0x200;
    }
    else if (uVar7 < 0) {
        iVar4 = 0;
    }
    else {
        iVar4 = uVar7 + ((arg4 & 0xffffffffU) / 5) * -5;
    }
    *(arg1 + 0x484) = iVar4;
    if (iVar4 == 0) {
        iVar5 = uVar6;
        pvVar2 = *(*(arg1 + 0x10) + iVar5 * 8);
        sub.VCRUNTIME140.dll_memmove(pvVar2,pvVar2 + *(arg1 + 0x464) * 4,*(arg1 + 0x458) - *(arg1 + 0x464) << 2);
        sub.VCRUNTIME140.dll_memcpy
                  (*(*(arg1 + 0x10) + iVar5 * 8) + (*(arg1 + 0x458) - *(arg1 + 0x464)) * 4,*(arg2 + iVar5 * 8),
                   *(arg1 + 0x464) << 2);
        if ((-1 < uVar7) || (*(arg1 + 0x484) == -0x200)) {
            fcn.1802bbf20(arg1,uVar6);
        }
    }
    else if (iVar4 == 1) {
        fcn.1802bc0a0(arg1,uVar6);
    }
    else if (iVar4 == 2) {
        if (uVar6 == 0) {
            uVar3 = fcn.1802bb560(arg1);
            *(arg1 + 0x47c) = *(arg1 + 0x47c) + 1;
            *(arg1 + 0x480) = uVar3;
        }
    }
    else if (iVar4 == 3) {
        fcn.1802bc380(arg1,uVar6);
    }
    else if (iVar4 == 4) {
        if ((*(arg1 + 0x48c) == global.0x1802cb740) && (*(arg1 + 0x498) == '\0')) {
            piVar1 = *(*(arg1 + 0x450) + 8);
            if (piVar1 != NULL) {
                (**(*piVar1 + 8))(piVar1,**(arg1 + 0x150),*(*(arg1 + 0x30) + uVar6 * 8));
            }
        }
        else {
            piVar1 = *(*(arg1 + 0x450) + 8);
            if (piVar1 != NULL) {
                (**(*piVar1 + 8))(piVar1,**(arg1 + 0x150),**(arg1 + 0x150));
            }
        }
        (*global.0x18033d408)(**(arg1 + 0x150) + (*(arg1 + 0x478) - *(arg1 + 0x45c)) * 4,**(arg1 + 0x350));
        iVar5 = uVar6;
        (*global.0x18033d3f0)(*(*(arg1 + 0x70) + iVar5 * 8),**(arg1 + 0x150) + (*(arg1 + 0x478) - *(arg1 + 0x45c)) * 4)
        ;
        (*global.0x18033d408)(**(arg1 + 0x150),**(arg1 + 0x350) + *(arg1 + 0x45c) * 4);
        (*global.0x18033d3f0)(*(*(arg1 + 0x70) + iVar5 * 8) + *(arg1 + 0x45c) * 4,**(arg1 + 0x150));
        (*global.0x18033d408)(*(*(arg1 + 0x70) + iVar5 * 8),**(arg1 + 0x370),*(arg1 + 0x468));
        sub.VCRUNTIME140.dll_memcpy(*(arg3 + iVar5 * 8),*(*(arg1 + 0x70) + iVar5 * 8),*(arg1 + 0x460) << 2);
        pvVar2 = *(*(arg1 + 0x70) + iVar5 * 8);
        sub.VCRUNTIME140.dll_memmove(pvVar2,pvVar2 + *(arg1 + 0x460) * 4,*(arg1 + 0x458) - *(arg1 + 0x460) << 2);
        (*global.0x18033d3b8)(*(*(arg1 + 0x70) + iVar5 * 8) + (*(arg1 + 0x458) - *(arg1 + 0x460)) * 4);
    }
    if (uVar7 < 0) {
        *(arg1 + 0x488) = 0x200;
        return *(arg1 + 0x460);
    }
    *(arg1 + 0x488) = *(arg1 + 0x484);
    return *(arg1 + 0x460);
}

