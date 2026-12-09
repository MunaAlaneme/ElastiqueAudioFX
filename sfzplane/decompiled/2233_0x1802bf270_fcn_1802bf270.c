
ulong fcn.1802bf270(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    uint uVar1;
    float fVar2;
    int iVar3;
    void *pvVar4;
    ulong uVar5;
    ulong *puVar6;
    int64_t iVar7;
    uint8_t uVar8;
    ulong *puVar9;
    int iVar10;
    int iVar11;
    int iVar12;
    uint8_t uVar13;
    int iVar14;
    uint64_t arg1_00;
    int iVar15;
    float fVar16;
    uint in_stack_00000028;
    int in_stack_00000030;
    
    fcn.180296280(0xffffffff,arg2);
    iVar12 = arg2;
    *(arg1 + 0x4f8) = iVar12;
    *(arg1 + 0x4fc) = iVar12 >> 1;
    *(arg1 + 0x504) = arg3;
    *(arg1 + 0x508) = arg4;
    *(arg1 + 0x500) = arg4;
    *(arg1 + 0x534) = in_stack_00000028;
    iVar10 = 0;
    puVar9 = NULL;
    *(arg1 + 0x530) = 0;
    *(arg1 + 0x50c) = in_stack_00000030;
    uVar13 = 0;
    iVar3 = iVar12;
    while (iVar3 != 0) {
        uVar13 = uVar13 + 1;
        iVar3 = iVar12 >> (uVar13 & 0x1f);
    }
    uVar8 = uVar13 - 1;
    if (((iVar12 >> 0x1f) << 0x20 | arg2 & 0xffffffffU) % (1 << (uVar13 - 1 & 0x1f)) != 0) {
        uVar8 = uVar13;
    }
    iVar15 = 1 << (uVar8 & 0x1f);
    *(arg1 + 0x518) = iVar15;
    iVar15 = iVar15 >> 1;
    *(arg1 + 0x510) = iVar15;
    *(arg1 + 0x514) = iVar15;
    *(arg1 + 0x51c) = 0;
    *(arg1 + 0x524) = 0;
    *(arg1 + 0x548) = 0;
    *(arg1 + 0x54a) = 0;
    *(arg1 + 0x54c) = 1;
    iVar3 = iVar12 * 2;
    if (*(arg1 + 0x20) != 0) {
        fcn.1802844f0(arg1 + 8);
    }
    *(arg1 + 0x20) = in_stack_00000030;
    *(arg1 + 0x24) = iVar3;
    pvVar4 = fcn.1802961a0(in_stack_00000030 * 8);
    *(arg1 + 0x10) = pvVar4;
    sub.VCRUNTIME140.dll_memset(pvVar4,0,*(arg1 + 0x20) << 3);
    uVar5 = fcn.1802961a0(*(arg1 + 0x20) << 3);
    *(arg1 + 0x18) = uVar5;
    if (0 < *(arg1 + 0x20)) {
        puVar6 = puVar9;
        iVar11 = iVar10;
        do {
            uVar5 = (*global.0x18033d3a8)(iVar3);
            *(puVar6 + *(arg1 + 0x10)) = uVar5;
            iVar11 = iVar11 + 1;
            puVar6 = puVar6 + 1;
        } while (iVar11 < *(arg1 + 0x20));
    }
    iVar14 = *(arg1 + 0x518) + 1;
    iVar11 = *(arg1 + 0x50c);
    if (*(arg1 + 0x40) != 0) {
        fcn.1802844f0(arg1 + 0x28);
    }
    *(arg1 + 0x40) = iVar11;
    *(arg1 + 0x44) = iVar14;
    pvVar4 = fcn.1802961a0(iVar11 * 8);
    *(arg1 + 0x30) = pvVar4;
    sub.VCRUNTIME140.dll_memset(pvVar4,0,*(arg1 + 0x40) << 3);
    uVar5 = fcn.1802961a0(*(arg1 + 0x40) << 3);
    *(arg1 + 0x38) = uVar5;
    if (0 < *(arg1 + 0x40)) {
        puVar6 = puVar9;
        iVar11 = iVar10;
        do {
            uVar5 = (*global.0x18033d3a8)(iVar14);
            *(puVar6 + *(arg1 + 0x30)) = uVar5;
            iVar11 = iVar11 + 1;
            puVar6 = puVar6 + 1;
        } while (iVar11 < *(arg1 + 0x40));
    }
    iVar11 = *(arg1 + 0x50c);
    if (*(arg1 + 0x60) != 0) {
        fcn.1802844f0(arg1 + 0x48);
    }
    *(arg1 + 0x60) = iVar11;
    *(arg1 + 100) = iVar12;
    pvVar4 = fcn.1802961a0(iVar11 * 8);
    *(arg1 + 0x50) = pvVar4;
    sub.VCRUNTIME140.dll_memset(pvVar4,0,*(arg1 + 0x60) << 3);
    uVar5 = fcn.1802961a0(*(arg1 + 0x60) << 3);
    *(arg1 + 0x58) = uVar5;
    if (0 < *(arg1 + 0x60)) {
        puVar6 = puVar9;
        iVar12 = iVar10;
        do {
            uVar5 = (*global.0x18033d3a8)(arg2 & 0xffffffff);
            *(puVar6 + *(arg1 + 0x50)) = uVar5;
            iVar12 = iVar12 + 1;
            puVar6 = puVar6 + 1;
        } while (iVar12 < *(arg1 + 0x60));
    }
    iVar12 = *(arg1 + 0x50c);
    if (*(arg1 + 0x80) != 0) {
        fcn.1802844f0(arg1 + 0x68);
    }
    *(arg1 + 0x80) = iVar12;
    *(arg1 + 0x84) = iVar3;
    pvVar4 = fcn.1802961a0(iVar12 * 8);
    *(arg1 + 0x70) = pvVar4;
    sub.VCRUNTIME140.dll_memset(pvVar4,0,*(arg1 + 0x80) << 3);
    uVar5 = fcn.1802961a0(*(arg1 + 0x80) << 3);
    *(arg1 + 0x78) = uVar5;
    if (0 < *(arg1 + 0x80)) {
        puVar6 = puVar9;
        iVar12 = iVar10;
        do {
            uVar5 = (*global.0x18033d3a8)(iVar3);
            *(puVar6 + *(arg1 + 0x70)) = uVar5;
            iVar12 = iVar12 + 1;
            puVar6 = puVar6 + 1;
        } while (iVar12 < *(arg1 + 0x80));
    }
    iVar12 = iVar15 + 1;
    iVar11 = *(arg1 + 0x50c);
    if (*(arg1 + 0xa0) != 0) {
        fcn.1802844f0(arg1 + 0x88);
    }
    *(arg1 + 0xa0) = iVar11;
    *(arg1 + 0xa4) = iVar12;
    pvVar4 = fcn.1802961a0(iVar11 * 8);
    *(arg1 + 0x90) = pvVar4;
    sub.VCRUNTIME140.dll_memset(pvVar4,0,*(arg1 + 0xa0) << 3);
    uVar5 = fcn.1802961a0(*(arg1 + 0xa0) << 3);
    *(arg1 + 0x98) = uVar5;
    if (0 < *(arg1 + 0xa0)) {
        puVar6 = puVar9;
        iVar11 = iVar10;
        do {
            uVar5 = (*global.0x18033d3a8)(iVar12);
            *(puVar6 + *(arg1 + 0x90)) = uVar5;
            iVar11 = iVar11 + 1;
            puVar6 = puVar6 + 1;
        } while (iVar11 < *(arg1 + 0xa0));
    }
    iVar11 = *(arg1 + 0x50c);
    if (*(arg1 + 0xc0) != 0) {
        fcn.1802844f0(arg1 + 0xa8);
    }
    *(arg1 + 0xc0) = iVar11;
    *(arg1 + 0xc4) = iVar12;
    pvVar4 = fcn.1802961a0(iVar11 * 8);
    *(arg1 + 0xb0) = pvVar4;
    sub.VCRUNTIME140.dll_memset(pvVar4,0,*(arg1 + 0xc0) << 3);
    uVar5 = fcn.1802961a0(*(arg1 + 0xc0) << 3);
    *(arg1 + 0xb8) = uVar5;
    if (0 < *(arg1 + 0xc0)) {
        puVar6 = puVar9;
        iVar11 = iVar10;
        do {
            uVar5 = (*global.0x18033d3a8)(iVar12);
            *(puVar6 + *(arg1 + 0xb0)) = uVar5;
            iVar11 = iVar11 + 1;
            puVar6 = puVar6 + 1;
        } while (iVar11 < *(arg1 + 0xc0));
    }
    iVar11 = *(arg1 + 0x50c);
    if (*(arg1 + 0xe0) != 0) {
        fcn.1802844f0(arg1 + 200);
    }
    *(arg1 + 0xe0) = iVar11;
    *(arg1 + 0xe4) = iVar12;
    pvVar4 = fcn.1802961a0(iVar11 * 8);
    *(arg1 + 0xd0) = pvVar4;
    sub.VCRUNTIME140.dll_memset(pvVar4,0,*(arg1 + 0xe0) << 3);
    uVar5 = fcn.1802961a0(*(arg1 + 0xe0) << 3);
    *(arg1 + 0xd8) = uVar5;
    if (0 < *(arg1 + 0xe0)) {
        puVar6 = puVar9;
        iVar11 = iVar10;
        do {
            uVar5 = (*global.0x18033d3a8)(iVar12);
            *(puVar6 + *(arg1 + 0xd0)) = uVar5;
            iVar11 = iVar11 + 1;
            puVar6 = puVar6 + 1;
        } while (iVar11 < *(arg1 + 0xe0));
    }
    iVar11 = *(arg1 + 0x50c);
    if (*(arg1 + 0x100) != 0) {
        fcn.1802844f0(arg1 + 0xe8);
    }
    *(arg1 + 0x100) = iVar11;
    *(arg1 + 0x104) = iVar3;
    pvVar4 = fcn.1802961a0(iVar11 * 8);
    *(arg1 + 0xf0) = pvVar4;
    sub.VCRUNTIME140.dll_memset(pvVar4,0,*(arg1 + 0x100) << 3);
    uVar5 = fcn.1802961a0(*(arg1 + 0x100) << 3);
    *(arg1 + 0xf8) = uVar5;
    if (0 < *(arg1 + 0x100)) {
        puVar6 = puVar9;
        iVar11 = iVar10;
        do {
            uVar5 = (*global.0x18033d3a8)(iVar3);
            *(puVar6 + *(arg1 + 0xf0)) = uVar5;
            iVar11 = iVar11 + 1;
            puVar6 = puVar6 + 1;
        } while (iVar11 < *(arg1 + 0x100));
    }
    iVar3 = *(arg1 + 0x50c);
    if (*(arg1 + 0x120) != 0) {
        fcn.1802844f0(arg1 + 0x108);
    }
    *(arg1 + 0x120) = iVar3;
    *(arg1 + 0x124) = iVar12;
    pvVar4 = fcn.1802961a0(iVar3 * 8);
    *(arg1 + 0x110) = pvVar4;
    sub.VCRUNTIME140.dll_memset(pvVar4,0,*(arg1 + 0x120) << 3);
    uVar5 = fcn.1802961a0(*(arg1 + 0x120) << 3);
    *(arg1 + 0x118) = uVar5;
    if (0 < *(arg1 + 0x120)) {
        puVar6 = puVar9;
        iVar3 = iVar10;
        do {
            uVar5 = (*global.0x18033d3a8)(iVar12);
            *(puVar6 + *(arg1 + 0x110)) = uVar5;
            iVar3 = iVar3 + 1;
            puVar6 = puVar6 + 1;
        } while (iVar3 < *(arg1 + 0x120));
    }
    uVar1 = *(arg1 + 0x518);
    if (*(arg1 + 0x160) != 0) {
        fcn.1802844f0(arg1 + 0x148);
    }
    *(arg1 + 0x160) = 1;
    *(arg1 + 0x164) = uVar1;
    pvVar4 = fcn.1802961a0(8);
    *(arg1 + 0x150) = pvVar4;
    sub.VCRUNTIME140.dll_memset(pvVar4,0,*(arg1 + 0x160) << 3);
    uVar5 = fcn.1802961a0(*(arg1 + 0x160) << 3);
    *(arg1 + 0x158) = uVar5;
    if (0 < *(arg1 + 0x160)) {
        puVar6 = puVar9;
        iVar3 = iVar10;
        do {
            uVar5 = (*global.0x18033d3a8)(uVar1);
            *(puVar6 + *(arg1 + 0x150)) = uVar5;
            iVar3 = iVar3 + 1;
            puVar6 = puVar6 + 1;
        } while (iVar3 < *(arg1 + 0x160));
    }
    if (*(arg1 + 0x180) != 0) {
        fcn.1802be8a0(arg1 + 0x168);
    }
    *(arg1 + 0x180) = 1;
    *(arg1 + 0x184) = iVar15;
    pvVar4 = fcn.1802961a0(8);
    *(arg1 + 0x170) = pvVar4;
    sub.VCRUNTIME140.dll_memset(pvVar4,0,*(arg1 + 0x180) << 3);
    uVar5 = fcn.1802961a0(*(arg1 + 0x180) << 3);
    *(arg1 + 0x178) = uVar5;
    if (0 < *(arg1 + 0x180)) {
        puVar6 = puVar9;
        iVar3 = iVar10;
        do {
            uVar5 = fcn.1802961a0(iVar15 * 4);
            *(puVar6 + *(arg1 + 0x170)) = uVar5;
            iVar3 = iVar3 + 1;
            puVar6 = puVar6 + 1;
        } while (iVar3 < *(arg1 + 0x180));
    }
    if (*(arg1 + 0x1a0) != 0) {
        fcn.1802be8a0(arg1 + 0x188);
    }
    *(arg1 + 0x1a0) = 1;
    *(arg1 + 0x1a4) = iVar15;
    pvVar4 = fcn.1802961a0(8);
    *(arg1 + 400) = pvVar4;
    sub.VCRUNTIME140.dll_memset(pvVar4,0,*(arg1 + 0x1a0) << 3);
    uVar5 = fcn.1802961a0(*(arg1 + 0x1a0) << 3);
    *(arg1 + 0x198) = uVar5;
    if (0 < *(arg1 + 0x1a0)) {
        puVar6 = puVar9;
        iVar3 = iVar10;
        do {
            uVar5 = fcn.1802961a0(iVar15 * 4);
            *(puVar6 + *(arg1 + 400)) = uVar5;
            iVar3 = iVar3 + 1;
            puVar6 = puVar6 + 1;
        } while (iVar3 < *(arg1 + 0x1a0));
    }
    if (*(arg1 + 0x140) != 0) {
        fcn.1802844f0(arg1 + 0x128);
    }
    *(arg1 + 0x140) = 0x20;
    *(arg1 + 0x144) = iVar12;
    pvVar4 = fcn.1802961a0(0x100);
    *(arg1 + 0x130) = pvVar4;
    sub.VCRUNTIME140.dll_memset(pvVar4,0,*(arg1 + 0x140) << 3);
    uVar5 = fcn.1802961a0(*(arg1 + 0x140) << 3);
    *(arg1 + 0x138) = uVar5;
    if (0 < *(arg1 + 0x140)) {
        puVar6 = puVar9;
        iVar3 = iVar10;
        do {
            uVar5 = (*global.0x18033d3a8)(iVar12);
            *(puVar6 + *(arg1 + 0x130)) = uVar5;
            iVar3 = iVar3 + 1;
            puVar6 = puVar6 + 1;
        } while (iVar3 < *(arg1 + 0x140));
    }
    if (*(arg1 + 0x1c0) != 0) {
        fcn.1802844f0(arg1 + 0x1a8);
    }
    *(arg1 + 0x1c0) = 1;
    *(arg1 + 0x1c4) = iVar12;
    pvVar4 = fcn.1802961a0(8);
    *(arg1 + 0x1b0) = pvVar4;
    sub.VCRUNTIME140.dll_memset(pvVar4,0,*(arg1 + 0x1c0) << 3);
    uVar5 = fcn.1802961a0(*(arg1 + 0x1c0) << 3);
    *(arg1 + 0x1b8) = uVar5;
    if (0 < *(arg1 + 0x1c0)) {
        puVar6 = puVar9;
        iVar3 = iVar10;
        do {
            uVar5 = (*global.0x18033d3a8)(iVar12);
            *(puVar6 + *(arg1 + 0x1b0)) = uVar5;
            iVar3 = iVar3 + 1;
            puVar6 = puVar6 + 1;
        } while (iVar3 < *(arg1 + 0x1c0));
    }
    if (*(arg1 + 0x1e0) != 0) {
        fcn.1802844f0(arg1 + 0x1c8);
    }
    *(arg1 + 0x1e0) = 1;
    *(arg1 + 0x1e4) = iVar12;
    pvVar4 = fcn.1802961a0(8);
    *(arg1 + 0x1d0) = pvVar4;
    sub.VCRUNTIME140.dll_memset(pvVar4,0,*(arg1 + 0x1e0) << 3);
    uVar5 = fcn.1802961a0(*(arg1 + 0x1e0) << 3);
    *(arg1 + 0x1d8) = uVar5;
    if (0 < *(arg1 + 0x1e0)) {
        puVar6 = puVar9;
        iVar3 = iVar10;
        do {
            uVar5 = (*global.0x18033d3a8)(iVar12);
            *(puVar6 + *(arg1 + 0x1d0)) = uVar5;
            iVar3 = iVar3 + 1;
            puVar6 = puVar6 + 1;
        } while (iVar3 < *(arg1 + 0x1e0));
    }
    if (*(arg1 + 0x200) != 0) {
        fcn.1802844f0(arg1 + 0x1e8);
    }
    *(arg1 + 0x200) = 1;
    *(arg1 + 0x204) = iVar15;
    pvVar4 = fcn.1802961a0(8);
    *(arg1 + 0x1f0) = pvVar4;
    sub.VCRUNTIME140.dll_memset(pvVar4,0,*(arg1 + 0x200) << 3);
    uVar5 = fcn.1802961a0(*(arg1 + 0x200) << 3);
    *(arg1 + 0x1f8) = uVar5;
    if (0 < *(arg1 + 0x200)) {
        puVar6 = puVar9;
        iVar3 = iVar10;
        do {
            uVar5 = (*global.0x18033d3a8)(iVar15);
            *(puVar6 + *(arg1 + 0x1f0)) = uVar5;
            iVar3 = iVar3 + 1;
            puVar6 = puVar6 + 1;
        } while (iVar3 < *(arg1 + 0x200));
    }
    if (*(arg1 + 0x240) != 0) {
        fcn.1802844f0(arg1 + 0x228);
    }
    *(arg1 + 0x240) = 1;
    *(arg1 + 0x244) = iVar15;
    pvVar4 = fcn.1802961a0(8);
    *(arg1 + 0x230) = pvVar4;
    sub.VCRUNTIME140.dll_memset(pvVar4,0,*(arg1 + 0x240) << 3);
    uVar5 = fcn.1802961a0(*(arg1 + 0x240) << 3);
    *(arg1 + 0x238) = uVar5;
    if (0 < *(arg1 + 0x240)) {
        puVar6 = puVar9;
        iVar3 = iVar10;
        do {
            uVar5 = (*global.0x18033d3a8)(iVar15);
            *(puVar6 + *(arg1 + 0x230)) = uVar5;
            iVar3 = iVar3 + 1;
            puVar6 = puVar6 + 1;
        } while (iVar3 < *(arg1 + 0x240));
    }
    if (*(arg1 + 0x260) != 0) {
        fcn.1802844f0(arg1 + 0x248);
    }
    *(arg1 + 0x260) = 1;
    *(arg1 + 0x264) = iVar15;
    pvVar4 = fcn.1802961a0(8);
    *(arg1 + 0x250) = pvVar4;
    sub.VCRUNTIME140.dll_memset(pvVar4,0,*(arg1 + 0x260) << 3);
    uVar5 = fcn.1802961a0(*(arg1 + 0x260) << 3);
    *(arg1 + 600) = uVar5;
    if (0 < *(arg1 + 0x260)) {
        puVar6 = puVar9;
        iVar3 = iVar10;
        do {
            uVar5 = (*global.0x18033d3a8)(iVar15);
            *(puVar6 + *(arg1 + 0x250)) = uVar5;
            iVar3 = iVar3 + 1;
            puVar6 = puVar6 + 1;
        } while (iVar3 < *(arg1 + 0x260));
    }
    if (*(arg1 + 0x280) != 0) {
        fcn.1802844f0(arg1 + 0x268);
    }
    *(arg1 + 0x280) = 1;
    *(arg1 + 0x284) = iVar15;
    pvVar4 = fcn.1802961a0(8);
    *(arg1 + 0x270) = pvVar4;
    sub.VCRUNTIME140.dll_memset(pvVar4,0,*(arg1 + 0x280) << 3);
    uVar5 = fcn.1802961a0(*(arg1 + 0x280) << 3);
    *(arg1 + 0x278) = uVar5;
    if (0 < *(arg1 + 0x280)) {
        puVar6 = puVar9;
        iVar3 = iVar10;
        do {
            uVar5 = (*global.0x18033d3a8)(iVar15);
            *(puVar6 + *(arg1 + 0x270)) = uVar5;
            iVar3 = iVar3 + 1;
            puVar6 = puVar6 + 1;
        } while (iVar3 < *(arg1 + 0x280));
    }
    if (*(arg1 + 0x2a0) != 0) {
        fcn.1802844f0(arg1 + 0x288);
    }
    *(arg1 + 0x2a0) = 1;
    *(arg1 + 0x2a4) = iVar15;
    pvVar4 = fcn.1802961a0(8);
    *(arg1 + 0x290) = pvVar4;
    sub.VCRUNTIME140.dll_memset(pvVar4,0,*(arg1 + 0x2a0) << 3);
    uVar5 = fcn.1802961a0(*(arg1 + 0x2a0) << 3);
    *(arg1 + 0x298) = uVar5;
    if (0 < *(arg1 + 0x2a0)) {
        puVar6 = puVar9;
        iVar3 = iVar10;
        do {
            uVar5 = (*global.0x18033d3a8)(iVar15);
            *(puVar6 + *(arg1 + 0x290)) = uVar5;
            iVar3 = iVar3 + 1;
            puVar6 = puVar6 + 1;
        } while (iVar3 < *(arg1 + 0x2a0));
    }
    uVar1 = *(arg1 + 0x518);
    if (*(arg1 + 0x2c0) != 0) {
        fcn.1802844f0(arg1 + 0x2a8);
    }
    *(arg1 + 0x2c0) = 1;
    *(arg1 + 0x2c4) = uVar1;
    pvVar4 = fcn.1802961a0(8);
    *(arg1 + 0x2b0) = pvVar4;
    sub.VCRUNTIME140.dll_memset(pvVar4,0,*(arg1 + 0x2c0) << 3);
    uVar5 = fcn.1802961a0(*(arg1 + 0x2c0) << 3);
    *(arg1 + 0x2b8) = uVar5;
    if (0 < *(arg1 + 0x2c0)) {
        puVar6 = puVar9;
        iVar3 = iVar10;
        do {
            uVar5 = (*global.0x18033d3a8)(uVar1);
            *(puVar6 + *(arg1 + 0x2b0)) = uVar5;
            iVar3 = iVar3 + 1;
            puVar6 = puVar6 + 1;
        } while (iVar3 < *(arg1 + 0x2c0));
    }
    if (*(arg1 + 0x2e0) != 0) {
        fcn.1802844f0(arg1 + 0x2c8);
    }
    *(arg1 + 0x2e0) = 1;
    *(arg1 + 0x2e4) = iVar15;
    pvVar4 = fcn.1802961a0(8);
    *(arg1 + 0x2d0) = pvVar4;
    sub.VCRUNTIME140.dll_memset(pvVar4,0,*(arg1 + 0x2e0) << 3);
    uVar5 = fcn.1802961a0(*(arg1 + 0x2e0) << 3);
    *(arg1 + 0x2d8) = uVar5;
    if (0 < *(arg1 + 0x2e0)) {
        puVar6 = puVar9;
        iVar3 = iVar10;
        do {
            uVar5 = (*global.0x18033d3a8)(iVar15);
            *(puVar6 + *(arg1 + 0x2d0)) = uVar5;
            iVar3 = iVar3 + 1;
            puVar6 = puVar6 + 1;
        } while (iVar3 < *(arg1 + 0x2e0));
    }
    uVar1 = *(arg1 + 0x518);
    if (*(arg1 + 0x300) != 0) {
        fcn.1802844f0(arg1 + 0x2e8);
    }
    iVar3 = 2;
    *(arg1 + 0x300) = 2;
    *(arg1 + 0x304) = uVar1;
    pvVar4 = fcn.1802961a0(0x10);
    *(arg1 + 0x2f0) = pvVar4;
    sub.VCRUNTIME140.dll_memset(pvVar4,0,*(arg1 + 0x300) << 3);
    uVar5 = fcn.1802961a0(*(arg1 + 0x300) << 3);
    *(arg1 + 0x2f8) = uVar5;
    if (0 < *(arg1 + 0x300)) {
        puVar6 = puVar9;
        iVar12 = iVar10;
        do {
            uVar5 = (*global.0x18033d3a8)(uVar1);
            *(puVar6 + *(arg1 + 0x2f0)) = uVar5;
            iVar12 = iVar12 + 1;
            puVar6 = puVar6 + 1;
        } while (iVar12 < *(arg1 + 0x300));
    }
    uVar1 = *(arg1 + 0x518);
    if (*(arg1 + 800) != 0) {
        fcn.1802844f0(arg1 + 0x308);
    }
    *(arg1 + 800) = 1;
    *(arg1 + 0x324) = uVar1;
    pvVar4 = fcn.1802961a0(8);
    *(arg1 + 0x310) = pvVar4;
    sub.VCRUNTIME140.dll_memset(pvVar4,0,*(arg1 + 800) << 3);
    uVar5 = fcn.1802961a0(*(arg1 + 800) << 3);
    *(arg1 + 0x318) = uVar5;
    if (0 < *(arg1 + 800)) {
        puVar6 = puVar9;
        iVar12 = iVar10;
        do {
            uVar5 = (*global.0x18033d3a8)(uVar1);
            *(puVar6 + *(arg1 + 0x310)) = uVar5;
            iVar12 = iVar12 + 1;
            puVar6 = puVar6 + 1;
        } while (iVar12 < *(arg1 + 800));
    }
    uVar1 = *(arg1 + 0x4f8);
    if (*(arg1 + 0x340) != 0) {
        fcn.1802844f0(arg1 + 0x328);
    }
    *(arg1 + 0x340) = 1;
    *(arg1 + 0x344) = uVar1;
    pvVar4 = fcn.1802961a0(8);
    *(arg1 + 0x330) = pvVar4;
    sub.VCRUNTIME140.dll_memset(pvVar4,0,*(arg1 + 0x340) << 3);
    uVar5 = fcn.1802961a0(*(arg1 + 0x340) << 3);
    *(arg1 + 0x338) = uVar5;
    if (0 < *(arg1 + 0x340)) {
        puVar6 = puVar9;
        iVar12 = iVar10;
        do {
            uVar5 = (*global.0x18033d3a8)(uVar1);
            *(puVar6 + *(arg1 + 0x330)) = uVar5;
            iVar12 = iVar12 + 1;
            puVar6 = puVar6 + 1;
        } while (iVar12 < *(arg1 + 0x340));
    }
    uVar1 = *(arg1 + 0x4f8);
    if (*(arg1 + 0x360) != 0) {
        fcn.1802844f0(arg1 + 0x348);
    }
    *(arg1 + 0x360) = 1;
    *(arg1 + 0x364) = uVar1;
    pvVar4 = fcn.1802961a0(8);
    *(arg1 + 0x350) = pvVar4;
    sub.VCRUNTIME140.dll_memset(pvVar4,0,*(arg1 + 0x360) << 3);
    uVar5 = fcn.1802961a0(*(arg1 + 0x360) << 3);
    *(arg1 + 0x358) = uVar5;
    if (0 < *(arg1 + 0x360)) {
        puVar6 = puVar9;
        iVar12 = iVar10;
        do {
            uVar5 = (*global.0x18033d3a8)(uVar1);
            *(puVar6 + *(arg1 + 0x350)) = uVar5;
            iVar12 = iVar12 + 1;
            puVar6 = puVar6 + 1;
        } while (iVar12 < *(arg1 + 0x360));
    }
    uVar1 = *(arg1 + 0x4f8);
    if (*(arg1 + 0x380) != 0) {
        fcn.1802844f0(arg1 + 0x368);
    }
    *(arg1 + 0x380) = 1;
    *(arg1 + 900) = uVar1;
    pvVar4 = fcn.1802961a0(8);
    *(arg1 + 0x370) = pvVar4;
    sub.VCRUNTIME140.dll_memset(pvVar4,0,*(arg1 + 0x380) << 3);
    uVar5 = fcn.1802961a0(*(arg1 + 0x380) << 3);
    *(arg1 + 0x378) = uVar5;
    if (0 < *(arg1 + 0x380)) {
        puVar6 = puVar9;
        iVar12 = iVar10;
        do {
            uVar5 = (*global.0x18033d3a8)(uVar1);
            *(puVar6 + *(arg1 + 0x370)) = uVar5;
            iVar12 = iVar12 + 1;
            puVar6 = puVar6 + 1;
        } while (iVar12 < *(arg1 + 0x380));
    }
    uVar1 = *(arg1 + 0x4f8);
    if (*(arg1 + 0x3a0) != 0) {
        fcn.1802844f0(arg1 + 0x388);
    }
    *(arg1 + 0x3a0) = 2;
    *(arg1 + 0x3a4) = uVar1;
    pvVar4 = fcn.1802961a0(0x10);
    *(arg1 + 0x390) = pvVar4;
    sub.VCRUNTIME140.dll_memset(pvVar4,0,*(arg1 + 0x3a0) << 3);
    uVar5 = fcn.1802961a0(*(arg1 + 0x3a0) << 3);
    *(arg1 + 0x398) = uVar5;
    if (0 < *(arg1 + 0x3a0)) {
        puVar6 = puVar9;
        iVar12 = iVar10;
        do {
            uVar5 = (*global.0x18033d3a8)(uVar1);
            *(puVar6 + *(arg1 + 0x390)) = uVar5;
            iVar12 = iVar12 + 1;
            puVar6 = puVar6 + 1;
        } while (iVar12 < *(arg1 + 0x3a0));
    }
    if (*(arg1 + 0x3c0) != 0) {
        fcn.1802844f0(arg1 + 0x3a8);
    }
    *(arg1 + 0x3c0) = 3;
    *(arg1 + 0x3c4) = iVar15;
    pvVar4 = fcn.1802961a0(0x18);
    *(arg1 + 0x3b0) = pvVar4;
    sub.VCRUNTIME140.dll_memset(pvVar4,0,*(arg1 + 0x3c0) << 3);
    uVar5 = fcn.1802961a0(*(arg1 + 0x3c0) << 3);
    *(arg1 + 0x3b8) = uVar5;
    if (0 < *(arg1 + 0x3c0)) {
        puVar6 = puVar9;
        iVar12 = iVar10;
        do {
            uVar5 = (*global.0x18033d3a8)(iVar15);
            *(puVar6 + *(arg1 + 0x3b0)) = uVar5;
            iVar12 = iVar12 + 1;
            puVar6 = puVar6 + 1;
        } while (iVar12 < *(arg1 + 0x3c0));
    }
    uVar1 = *(arg1 + 0x4f8);
    if (*(arg1 + 0x3e0) != 0) {
        fcn.1802844f0(arg1 + 0x3c8);
    }
    *(arg1 + 0x3e0) = 1;
    *(arg1 + 0x3e4) = uVar1;
    pvVar4 = fcn.1802961a0(8);
    *(arg1 + 0x3d0) = pvVar4;
    sub.VCRUNTIME140.dll_memset(pvVar4,0,*(arg1 + 0x3e0) << 3);
    uVar5 = fcn.1802961a0(*(arg1 + 0x3e0) << 3);
    *(arg1 + 0x3d8) = uVar5;
    if (0 < *(arg1 + 0x3e0)) {
        puVar6 = puVar9;
        iVar12 = iVar10;
        do {
            uVar5 = (*global.0x18033d3a8)(uVar1);
            *(puVar6 + *(arg1 + 0x3d0)) = uVar5;
            iVar12 = iVar12 + 1;
            puVar6 = puVar6 + 1;
        } while (iVar12 < *(arg1 + 0x3e0));
    }
    fcn.1802be730(arg1,*(arg1 + 0x4f8));
    if (*(arg1 + 0x400) != 0) {
        fcn.1802844f0(arg1 + 1000);
    }
    *(arg1 + 0x400) = 1;
    *(arg1 + 0x404) = iVar15;
    pvVar4 = fcn.1802961a0(8);
    *(arg1 + 0x3f0) = pvVar4;
    sub.VCRUNTIME140.dll_memset(pvVar4,0,*(arg1 + 0x400) << 3);
    uVar5 = fcn.1802961a0(*(arg1 + 0x400) << 3);
    *(arg1 + 0x3f8) = uVar5;
    if (0 < *(arg1 + 0x400)) {
        puVar6 = puVar9;
        iVar12 = iVar10;
        do {
            uVar5 = (*global.0x18033d3a8)(iVar15);
            *(puVar6 + *(arg1 + 0x3f0)) = uVar5;
            iVar12 = iVar12 + 1;
            puVar6 = puVar6 + 1;
        } while (iVar12 < *(arg1 + 0x400));
    }
    if (*(arg1 + 0x220) != 0) {
        fcn.1802844f0(arg1 + 0x208);
    }
    *(arg1 + 0x220) = 1;
    *(arg1 + 0x224) = iVar15;
    pvVar4 = fcn.1802961a0(8);
    *(arg1 + 0x210) = pvVar4;
    sub.VCRUNTIME140.dll_memset(pvVar4,0,*(arg1 + 0x220) << 3);
    uVar5 = fcn.1802961a0(*(arg1 + 0x220) << 3);
    *(arg1 + 0x218) = uVar5;
    if (0 < *(arg1 + 0x220)) {
        puVar6 = puVar9;
        iVar12 = iVar10;
        do {
            uVar5 = (*global.0x18033d3a8)(iVar15);
            *(puVar6 + *(arg1 + 0x210)) = uVar5;
            iVar12 = iVar12 + 1;
            puVar6 = puVar6 + 1;
        } while (iVar12 < *(arg1 + 0x220));
    }
    uVar1 = *(arg1 + 0x518);
    if (*(arg1 + 0x420) != 0) {
        fcn.1802844f0(arg1 + 0x408);
    }
    *(arg1 + 0x420) = 1;
    *(arg1 + 0x424) = uVar1;
    pvVar4 = fcn.1802961a0(8);
    *(arg1 + 0x410) = pvVar4;
    sub.VCRUNTIME140.dll_memset(pvVar4,0,*(arg1 + 0x420) << 3);
    uVar5 = fcn.1802961a0(*(arg1 + 0x420) << 3);
    *(arg1 + 0x418) = uVar5;
    if (0 < *(arg1 + 0x420)) {
        puVar6 = puVar9;
        iVar12 = iVar10;
        do {
            uVar5 = (*global.0x18033d3a8)(uVar1);
            *(puVar6 + *(arg1 + 0x410)) = uVar5;
            iVar12 = iVar12 + 1;
            puVar6 = puVar6 + 1;
        } while (iVar12 < *(arg1 + 0x420));
    }
    uVar1 = *(arg1 + 0x518);
    if (*(arg1 + 0x440) != 0) {
        fcn.1802844f0(arg1 + 0x428);
    }
    *(arg1 + 0x440) = 1;
    *(arg1 + 0x444) = uVar1;
    pvVar4 = fcn.1802961a0(8);
    *(arg1 + 0x430) = pvVar4;
    sub.VCRUNTIME140.dll_memset(pvVar4,0,*(arg1 + 0x440) << 3);
    uVar5 = fcn.1802961a0(*(arg1 + 0x440) << 3);
    *(arg1 + 0x438) = uVar5;
    if (0 < *(arg1 + 0x440)) {
        puVar6 = puVar9;
        iVar12 = iVar10;
        do {
            uVar5 = (*global.0x18033d3a8)(uVar1);
            *(puVar6 + *(arg1 + 0x430)) = uVar5;
            iVar12 = iVar12 + 1;
            puVar6 = puVar6 + 1;
        } while (iVar12 < *(arg1 + 0x440));
    }
    uVar1 = *(arg1 + 0x518);
    if (*(arg1 + 0x460) != 0) {
        fcn.1802844f0(arg1 + 0x448);
    }
    *(arg1 + 0x460) = 1;
    *(arg1 + 0x464) = uVar1;
    pvVar4 = fcn.1802961a0(8);
    *(arg1 + 0x450) = pvVar4;
    sub.VCRUNTIME140.dll_memset(pvVar4,0,*(arg1 + 0x460) << 3);
    uVar5 = fcn.1802961a0(*(arg1 + 0x460) << 3);
    *(arg1 + 0x458) = uVar5;
    if (0 < *(arg1 + 0x460)) {
        puVar6 = puVar9;
        iVar12 = iVar10;
        do {
            uVar5 = (*global.0x18033d3a8)(uVar1);
            *(puVar6 + *(arg1 + 0x450)) = uVar5;
            iVar12 = iVar12 + 1;
            puVar6 = puVar6 + 1;
        } while (iVar12 < *(arg1 + 0x460));
    }
    uVar1 = *(arg1 + 0x518);
    if (*(arg1 + 0x480) != 0) {
        fcn.1802844f0(arg1 + 0x468);
    }
    *(arg1 + 0x480) = 1;
    *(arg1 + 0x484) = uVar1;
    pvVar4 = fcn.1802961a0(8);
    *(arg1 + 0x470) = pvVar4;
    sub.VCRUNTIME140.dll_memset(pvVar4,0,*(arg1 + 0x480) << 3);
    uVar5 = fcn.1802961a0(*(arg1 + 0x480) << 3);
    *(arg1 + 0x478) = uVar5;
    if (0 < *(arg1 + 0x480)) {
        puVar6 = puVar9;
        iVar12 = iVar10;
        do {
            uVar5 = (*global.0x18033d3a8)(uVar1);
            *(puVar6 + *(arg1 + 0x470)) = uVar5;
            iVar12 = iVar12 + 1;
            puVar6 = puVar6 + 1;
        } while (iVar12 < *(arg1 + 0x480));
    }
    if (*(arg1 + 0x4a0) != 0) {
        fcn.1802b94a0(arg1 + 0x488);
    }
    *(arg1 + 0x4a0) = 1;
    *(arg1 + 0x4a4) = iVar15;
    pvVar4 = fcn.1802961a0(8);
    *(arg1 + 0x490) = pvVar4;
    sub.VCRUNTIME140.dll_memset(pvVar4,0,*(arg1 + 0x4a0) << 3);
    uVar5 = fcn.1802961a0(*(arg1 + 0x4a0) << 3);
    *(arg1 + 0x498) = uVar5;
    arg1_00 = iVar15 * 4;
    if (0 < *(arg1 + 0x4a0)) {
        puVar6 = puVar9;
        iVar12 = iVar10;
        do {
            uVar5 = fcn.1802961a0(arg1_00);
            *(puVar6 + *(arg1 + 0x490)) = uVar5;
            iVar12 = iVar12 + 1;
            puVar6 = puVar6 + 1;
        } while (iVar12 < *(arg1 + 0x4a0));
    }
    if (*(arg1 + 0x4c0) != 0) {
        fcn.1802b94a0(arg1 + 0x4a8);
    }
    *(arg1 + 0x4c0) = 1;
    *(arg1 + 0x4c4) = iVar15;
    pvVar4 = fcn.1802961a0(8);
    *(arg1 + 0x4b0) = pvVar4;
    sub.VCRUNTIME140.dll_memset(pvVar4,0,*(arg1 + 0x4c0) << 3);
    uVar5 = fcn.1802961a0(*(arg1 + 0x4c0) << 3);
    *(arg1 + 0x4b8) = uVar5;
    if (0 < *(arg1 + 0x4c0)) {
        puVar6 = puVar9;
        iVar12 = iVar10;
        do {
            uVar5 = fcn.1802961a0(arg1_00);
            *(puVar6 + *(arg1 + 0x4b0)) = uVar5;
            iVar12 = iVar12 + 1;
            puVar6 = puVar6 + 1;
        } while (iVar12 < *(arg1 + 0x4c0));
    }
    if (*(arg1 + 0x4e0) != 0) {
        fcn.1802b94a0(arg1 + 0x4c8);
    }
    *(arg1 + 0x4e0) = 1;
    *(arg1 + 0x4e4) = iVar15;
    pvVar4 = fcn.1802961a0(8);
    *(arg1 + 0x4d0) = pvVar4;
    sub.VCRUNTIME140.dll_memset(pvVar4,0,*(arg1 + 0x4e0) << 3);
    uVar5 = fcn.1802961a0(*(arg1 + 0x4e0) << 3);
    *(arg1 + 0x4d8) = uVar5;
    if (0 < *(arg1 + 0x4e0)) {
        puVar6 = puVar9;
        do {
            uVar5 = fcn.1802961a0(arg1_00);
            *(puVar6 + *(arg1 + 0x4d0)) = uVar5;
            iVar10 = iVar10 + 1;
            puVar6 = puVar6 + 1;
        } while (iVar10 < *(arg1 + 0x4e0));
    }
    puVar6 = fcn.1801f1ce0(0x10);
    if (puVar6 == NULL) {
        puVar6 = puVar9;
    }
    else {
        uVar1 = *(arg1 + 0x518);
        *puVar6 = vtable.CFFT.0;
        (*global.0x18033d4c8)(puVar6 + 1,uVar1,1);
    }
    (**(*(arg1 + 0x4e8) + 8))(arg1 + 0x4e8,puVar6);
    fVar2 = global.0x1802cb740;
    iVar7 = *(arg1 + 0x484);
    fVar16 = global.0x1802cb750 / *(arg1 + 0x484);
    puVar6 = puVar9;
    if (3 < iVar7) {
        do {
            *(**(arg1 + 0x470) + puVar9 * 4) = puVar6 * fVar16 - fVar2;
            *(**(arg1 + 0x470) + 4 + puVar9 * 4) = (iVar3 + -1) * fVar16 - fVar2;
            *(**(arg1 + 0x470) + 8 + puVar9 * 4) = iVar3 * fVar16 - fVar2;
            *(**(arg1 + 0x470) + 0xc + puVar9 * 4) = (iVar3 + 1) * fVar16 - fVar2;
            puVar6 = puVar6 + 4;
            iVar3 = iVar3 + 4;
            puVar9 = puVar9 + 4;
        } while (puVar9 < iVar7 + -3);
    }
    for (; puVar9 < iVar7; puVar9 = puVar9 + 1) {
        *(**(arg1 + 0x470) + puVar9 * 4) = puVar6 * fVar16 - fVar2;
        puVar6 = puVar6 + 1;
    }
    uVar5 = 0;
    fcn.1802bea50(arg1 + 0x408,arg4 & 0xffffffff,0);
    fcn.1802bea50(arg1 + 0x408,arg4 & 0xffffffff,CONCAT71(uVar5 >> 8,1));
    *(arg1 + 0x530) = in_stack_00000028;
    return 0;
}

