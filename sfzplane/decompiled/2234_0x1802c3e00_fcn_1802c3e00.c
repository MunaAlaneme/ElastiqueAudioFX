
void fcn.1802c3e00(int64_t arg1)

{
    int iVar1;
    int iVar2;
    int64_t iVar3;
    ulong uVar4;
    int64_t iVar5;
    
    iVar2 = 0;
    *(arg1 + 0x4fc) = *(arg1 + 0x4f8) >> 1;
    iVar1 = *(arg1 + 0x518) >> 1;
    *(arg1 + 0x510) = iVar1;
    *(arg1 + 0x514) = iVar1;
    *(arg1 + 0x504) = 0;
    *(arg1 + 0x500) = 0;
    *(arg1 + 0x52c) = 0;
    *(arg1 + 0x51c) = 0;
    *(arg1 + 0x524) = 0;
    *(arg1 + 0x54b) = 0x101;
    *(arg1 + 0x53c) = 0;
    *(arg1 + 0x548) = 0;
    *(arg1 + 0x54a) = 0;
    iVar1 = 0;
    if (0 < *(arg1 + 0x20)) {
        iVar5 = 0;
        do {
            sub.VCRUNTIME140.dll_memset(*(iVar5 + *(arg1 + 0x10)),0,*(arg1 + 0x24) << 2);
            iVar1 = iVar1 + 1;
            iVar5 = iVar5 + 8;
        } while (iVar1 < *(arg1 + 0x20));
    }
    iVar1 = 0;
    if (0 < *(arg1 + 0x60)) {
        iVar5 = 0;
        do {
            sub.VCRUNTIME140.dll_memset(*(iVar5 + *(arg1 + 0x50)),0,*(arg1 + 100) << 2);
            iVar1 = iVar1 + 1;
            iVar5 = iVar5 + 8;
        } while (iVar1 < *(arg1 + 0x60));
    }
    iVar1 = 0;
    if (0 < *(arg1 + 0x80)) {
        iVar5 = 0;
        do {
            sub.VCRUNTIME140.dll_memset(*(iVar5 + *(arg1 + 0x70)),0,*(arg1 + 0x84) << 2);
            iVar1 = iVar1 + 1;
            iVar5 = iVar5 + 8;
        } while (iVar1 < *(arg1 + 0x80));
    }
    iVar1 = 0;
    if (0 < *(arg1 + 0xa0)) {
        iVar5 = 0;
        do {
            sub.VCRUNTIME140.dll_memset(*(iVar5 + *(arg1 + 0x90)),0,*(arg1 + 0xa4) << 2);
            iVar1 = iVar1 + 1;
            iVar5 = iVar5 + 8;
        } while (iVar1 < *(arg1 + 0xa0));
    }
    iVar1 = 0;
    if (0 < *(arg1 + 0xc0)) {
        iVar5 = 0;
        do {
            sub.VCRUNTIME140.dll_memset(*(iVar5 + *(arg1 + 0xb0)),0,*(arg1 + 0xc4) << 2);
            iVar1 = iVar1 + 1;
            iVar5 = iVar5 + 8;
        } while (iVar1 < *(arg1 + 0xc0));
    }
    iVar1 = 0;
    if (0 < *(arg1 + 0xe0)) {
        iVar5 = 0;
        do {
            sub.VCRUNTIME140.dll_memset(*(iVar5 + *(arg1 + 0xd0)),0,*(arg1 + 0xe4) << 2);
            iVar1 = iVar1 + 1;
            iVar5 = iVar5 + 8;
        } while (iVar1 < *(arg1 + 0xe0));
    }
    iVar1 = 0;
    if (0 < *(arg1 + 0x100)) {
        iVar5 = 0;
        do {
            sub.VCRUNTIME140.dll_memset(*(iVar5 + *(arg1 + 0xf0)),0,*(arg1 + 0x104) << 2);
            iVar1 = iVar1 + 1;
            iVar5 = iVar5 + 8;
        } while (iVar1 < *(arg1 + 0x100));
    }
    iVar1 = 0;
    if (0 < *(arg1 + 0x3a0)) {
        iVar5 = 0;
        do {
            sub.VCRUNTIME140.dll_memset(*(iVar5 + *(arg1 + 0x390)),0,*(arg1 + 0x3a4) << 2);
            iVar1 = iVar1 + 1;
            iVar5 = iVar5 + 8;
        } while (iVar1 < *(arg1 + 0x3a0));
    }
    iVar3 = *(arg1 + 0x4f8);
    iVar5 = 0;
    if (3 < iVar3) {
        do {
            *(*(*(arg1 + 0x390) + 8) + iVar5 * 4) = 0x800000;
            *(*(*(arg1 + 0x390) + 8) + 4 + iVar5 * 4) = 0x800000;
            *(*(*(arg1 + 0x390) + 8) + 8 + iVar5 * 4) = 0x800000;
            *(*(*(arg1 + 0x390) + 8) + 0xc + iVar5 * 4) = 0x800000;
            iVar5 = iVar5 + 4;
        } while (iVar5 < iVar3 + -3);
    }
    for (; iVar5 < iVar3; iVar5 = iVar5 + 1) {
        *(*(*(arg1 + 0x390) + 8) + iVar5 * 4) = 0x800000;
    }
    iVar1 = 0;
    if (0 < *(arg1 + 0x180)) {
        iVar5 = 0;
        do {
            sub.VCRUNTIME140.dll_memset(*(iVar5 + *(arg1 + 0x170)),0,*(arg1 + 0x184) << 2);
            iVar1 = iVar1 + 1;
            iVar5 = iVar5 + 8;
        } while (iVar1 < *(arg1 + 0x180));
    }
    iVar1 = 0;
    if (0 < *(arg1 + 0x1a0)) {
        iVar5 = 0;
        do {
            sub.VCRUNTIME140.dll_memset(*(iVar5 + *(arg1 + 400)),0,*(arg1 + 0x1a4) << 2);
            iVar1 = iVar1 + 1;
            iVar5 = iVar5 + 8;
        } while (iVar1 < *(arg1 + 0x1a0));
    }
    iVar1 = 0;
    if (0 < *(arg1 + 0x140)) {
        iVar5 = 0;
        do {
            sub.VCRUNTIME140.dll_memset(*(iVar5 + *(arg1 + 0x130)),0,*(arg1 + 0x144) << 2);
            iVar1 = iVar1 + 1;
            iVar5 = iVar5 + 8;
        } while (iVar1 < *(arg1 + 0x140));
    }
    uVar4 = 0;
    fcn.1802bea50(arg1 + 0x408,*(arg1 + 0x508),0);
    fcn.1802bea50(arg1 + 0x408,*(arg1 + 0x508),CONCAT71(uVar4 >> 8,1));
    iVar1 = 0;
    if (0 < *(arg1 + 0x4a0)) {
        iVar5 = 0;
        do {
            sub.VCRUNTIME140.dll_memset(*(iVar5 + *(arg1 + 0x490)),0,*(arg1 + 0x4a4) << 2);
            iVar1 = iVar1 + 1;
            iVar5 = iVar5 + 8;
        } while (iVar1 < *(arg1 + 0x4a0));
    }
    iVar1 = 0;
    if (0 < *(arg1 + 0x4c0)) {
        iVar5 = 0;
        do {
            sub.VCRUNTIME140.dll_memset(*(iVar5 + *(arg1 + 0x4b0)),0,*(arg1 + 0x4c4) << 2);
            iVar1 = iVar1 + 1;
            iVar5 = iVar5 + 8;
        } while (iVar1 < *(arg1 + 0x4c0));
    }
    if (0 < *(arg1 + 0x4e0)) {
        iVar5 = 0;
        do {
            sub.VCRUNTIME140.dll_memset(*(iVar5 + *(arg1 + 0x4d0)),0,*(arg1 + 0x4e4) << 2);
            iVar2 = iVar2 + 1;
            iVar5 = iVar5 + 8;
        } while (iVar2 < *(arg1 + 0x4e0));
    }
    return;
}

