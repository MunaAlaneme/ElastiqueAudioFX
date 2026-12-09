
ulong fcn.1802b9b00(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    uint uVar1;
    int iVar2;
    void *pvVar3;
    ulong uVar4;
    ulong *puVar5;
    uint8_t uVar6;
    float *pfVar7;
    int64_t iVar8;
    int iVar9;
    ulong *puVar10;
    int iVar11;
    int iVar12;
    int64_t iVar13;
    uint8_t uVar14;
    int iVar15;
    int64_t iVar16;
    uint64_t arg1_00;
    float fVar17;
    float fVar18;
    uint in_stack_00000028;
    int in_stack_00000030;
    
    iVar12 = arg2;
    fcn.180296280(0xffffffff,arg2);
    *(arg1 + 0x458) = iVar12;
    *(arg1 + 0x45c) = iVar12 >> 1;
    *(arg1 + 0x464) = arg3;
    *(arg1 + 0x468) = arg4;
    *(arg1 + 0x460) = arg4;
    *(arg1 + 0x490) = in_stack_00000028;
    iVar9 = 0;
    puVar10 = NULL;
    *(arg1 + 0x48c) = 0;
    *(arg1 + 0x46c) = in_stack_00000030;
    uVar14 = 0;
    iVar2 = iVar12;
    while (iVar2 != 0) {
        uVar14 = uVar14 + 1;
        iVar2 = iVar12 >> (uVar14 & 0x1f);
    }
    uVar6 = uVar14 - 1;
    if (((iVar12 >> 0x1f) << 0x20 | arg2 & 0xffffffffU) % (1 << (uVar14 - 1 & 0x1f)) != 0) {
        uVar6 = uVar14;
    }
    iVar15 = 1 << (uVar6 & 0x1f);
    *(arg1 + 0x478) = iVar15;
    iVar15 = iVar15 >> 1;
    *(arg1 + 0x470) = iVar15;
    *(arg1 + 0x474) = iVar15;
    *(arg1 + 0x47c) = 0;
    *(arg1 + 0x484) = 0;
    *(arg1 + 0x498) = 0;
    iVar2 = iVar12 * 2;
    if (*(arg1 + 0x20) != 0) {
        fcn.1802844f0(arg1 + 8);
    }
    *(arg1 + 0x20) = in_stack_00000030;
    *(arg1 + 0x24) = iVar2;
    pvVar3 = fcn.1802961a0(in_stack_00000030 * 8);
    *(arg1 + 0x10) = pvVar3;
    sub.VCRUNTIME140.dll_memset(pvVar3,0,*(arg1 + 0x20) << 3);
    uVar4 = fcn.1802961a0(*(arg1 + 0x20) << 3);
    *(arg1 + 0x18) = uVar4;
    if (0 < *(arg1 + 0x20)) {
        puVar5 = puVar10;
        iVar11 = iVar9;
        do {
            uVar4 = (*global.0x18033d3a8)(iVar2);
            *(puVar5 + *(arg1 + 0x10)) = uVar4;
            sub.VCRUNTIME140.dll_memset(*(puVar5 + *(arg1 + 0x10)),0,iVar2 << 2);
            iVar11 = iVar11 + 1;
            puVar5 = puVar5 + 1;
        } while (iVar11 < *(arg1 + 0x20));
    }
    iVar11 = *(arg1 + 0x478) + 1;
    iVar2 = *(arg1 + 0x46c);
    if (*(arg1 + 0x40) != 0) {
        fcn.1802844f0(arg1 + 0x28);
    }
    *(arg1 + 0x40) = iVar2;
    *(arg1 + 0x44) = iVar11;
    pvVar3 = fcn.1802961a0(iVar2 * 8);
    *(arg1 + 0x30) = pvVar3;
    sub.VCRUNTIME140.dll_memset(pvVar3,0,*(arg1 + 0x40) << 3);
    uVar4 = fcn.1802961a0(*(arg1 + 0x40) << 3);
    *(arg1 + 0x38) = uVar4;
    if (0 < *(arg1 + 0x40)) {
        puVar5 = puVar10;
        iVar2 = iVar9;
        do {
            uVar4 = (*global.0x18033d3a8)(iVar11);
            *(puVar5 + *(arg1 + 0x30)) = uVar4;
            sub.VCRUNTIME140.dll_memset(*(puVar5 + *(arg1 + 0x30)),0,iVar11 << 2);
            iVar2 = iVar2 + 1;
            puVar5 = puVar5 + 1;
        } while (iVar2 < *(arg1 + 0x40));
    }
    iVar11 = iVar12 * 2;
    iVar2 = *(arg1 + 0x46c);
    if (*(arg1 + 0x60) != 0) {
        fcn.1802844f0(arg1 + 0x48);
    }
    *(arg1 + 0x60) = iVar2;
    *(arg1 + 100) = iVar12;
    pvVar3 = fcn.1802961a0(iVar2 * 8);
    *(arg1 + 0x50) = pvVar3;
    sub.VCRUNTIME140.dll_memset(pvVar3,0,*(arg1 + 0x60) << 3);
    uVar4 = fcn.1802961a0(*(arg1 + 0x60) << 3);
    *(arg1 + 0x58) = uVar4;
    if (0 < *(arg1 + 0x60)) {
        puVar5 = puVar10;
        iVar2 = iVar9;
        do {
            uVar4 = (*global.0x18033d3a8)(arg2 & 0xffffffff);
            *(puVar5 + *(arg1 + 0x50)) = uVar4;
            sub.VCRUNTIME140.dll_memset(*(puVar5 + *(arg1 + 0x50)),0,iVar12 << 2);
            iVar2 = iVar2 + 1;
            puVar5 = puVar5 + 1;
        } while (iVar2 < *(arg1 + 0x60));
    }
    iVar2 = *(arg1 + 0x46c);
    if (*(arg1 + 0x80) != 0) {
        fcn.1802844f0(arg1 + 0x68);
    }
    *(arg1 + 0x80) = iVar2;
    *(arg1 + 0x84) = iVar11;
    pvVar3 = fcn.1802961a0(iVar2 * 8);
    *(arg1 + 0x70) = pvVar3;
    sub.VCRUNTIME140.dll_memset(pvVar3,0,*(arg1 + 0x80) << 3);
    uVar4 = fcn.1802961a0(*(arg1 + 0x80) << 3);
    *(arg1 + 0x78) = uVar4;
    if (0 < *(arg1 + 0x80)) {
        puVar5 = puVar10;
        iVar2 = iVar9;
        do {
            uVar4 = (*global.0x18033d3a8)(iVar11);
            *(puVar5 + *(arg1 + 0x70)) = uVar4;
            sub.VCRUNTIME140.dll_memset(*(puVar5 + *(arg1 + 0x70)),0,iVar11 << 2);
            iVar2 = iVar2 + 1;
            puVar5 = puVar5 + 1;
        } while (iVar2 < *(arg1 + 0x80));
    }
    iVar2 = iVar15 + 1;
    iVar12 = *(arg1 + 0x46c);
    if (*(arg1 + 0xa0) != 0) {
        fcn.1802844f0(arg1 + 0x88);
    }
    *(arg1 + 0xa0) = iVar12;
    *(arg1 + 0xa4) = iVar2;
    pvVar3 = fcn.1802961a0(iVar12 * 8);
    *(arg1 + 0x90) = pvVar3;
    sub.VCRUNTIME140.dll_memset(pvVar3,0,*(arg1 + 0xa0) << 3);
    uVar4 = fcn.1802961a0(*(arg1 + 0xa0) << 3);
    *(arg1 + 0x98) = uVar4;
    if (0 < *(arg1 + 0xa0)) {
        puVar5 = puVar10;
        iVar12 = iVar9;
        do {
            uVar4 = (*global.0x18033d3a8)(iVar2);
            *(puVar5 + *(arg1 + 0x90)) = uVar4;
            sub.VCRUNTIME140.dll_memset(*(puVar5 + *(arg1 + 0x90)),0,iVar2 << 2);
            iVar12 = iVar12 + 1;
            puVar5 = puVar5 + 1;
        } while (iVar12 < *(arg1 + 0xa0));
    }
    iVar12 = *(arg1 + 0x46c);
    if (*(arg1 + 0xc0) != 0) {
        fcn.1802844f0(arg1 + 0xa8);
    }
    *(arg1 + 0xc0) = iVar12;
    *(arg1 + 0xc4) = iVar2;
    pvVar3 = fcn.1802961a0(iVar12 * 8);
    *(arg1 + 0xb0) = pvVar3;
    sub.VCRUNTIME140.dll_memset(pvVar3,0,*(arg1 + 0xc0) << 3);
    uVar4 = fcn.1802961a0(*(arg1 + 0xc0) << 3);
    *(arg1 + 0xb8) = uVar4;
    if (0 < *(arg1 + 0xc0)) {
        puVar5 = puVar10;
        iVar12 = iVar9;
        do {
            uVar4 = (*global.0x18033d3a8)(iVar2);
            *(puVar5 + *(arg1 + 0xb0)) = uVar4;
            sub.VCRUNTIME140.dll_memset(*(puVar5 + *(arg1 + 0xb0)),0,iVar2 << 2);
            iVar12 = iVar12 + 1;
            puVar5 = puVar5 + 1;
        } while (iVar12 < *(arg1 + 0xc0));
    }
    iVar12 = *(arg1 + 0x46c);
    if (*(arg1 + 0xe0) != 0) {
        fcn.1802844f0(arg1 + 200);
    }
    *(arg1 + 0xe0) = iVar12;
    *(arg1 + 0xe4) = iVar2;
    pvVar3 = fcn.1802961a0(iVar12 * 8);
    *(arg1 + 0xd0) = pvVar3;
    sub.VCRUNTIME140.dll_memset(pvVar3,0,*(arg1 + 0xe0) << 3);
    uVar4 = fcn.1802961a0(*(arg1 + 0xe0) << 3);
    *(arg1 + 0xd8) = uVar4;
    if (0 < *(arg1 + 0xe0)) {
        puVar5 = puVar10;
        iVar12 = iVar9;
        do {
            uVar4 = (*global.0x18033d3a8)(iVar2);
            *(puVar5 + *(arg1 + 0xd0)) = uVar4;
            sub.VCRUNTIME140.dll_memset(*(puVar5 + *(arg1 + 0xd0)),0,iVar2 << 2);
            iVar12 = iVar12 + 1;
            puVar5 = puVar5 + 1;
        } while (iVar12 < *(arg1 + 0xe0));
    }
    iVar12 = *(arg1 + 0x46c);
    if (*(arg1 + 0x100) != 0) {
        fcn.1802844f0(arg1 + 0xe8);
    }
    *(arg1 + 0x100) = iVar12;
    *(arg1 + 0x104) = iVar11;
    pvVar3 = fcn.1802961a0(iVar12 * 8);
    *(arg1 + 0xf0) = pvVar3;
    sub.VCRUNTIME140.dll_memset(pvVar3,0,*(arg1 + 0x100) << 3);
    uVar4 = fcn.1802961a0(*(arg1 + 0x100) << 3);
    *(arg1 + 0xf8) = uVar4;
    if (0 < *(arg1 + 0x100)) {
        puVar5 = puVar10;
        iVar12 = iVar9;
        do {
            uVar4 = (*global.0x18033d3a8)(iVar11);
            *(puVar5 + *(arg1 + 0xf0)) = uVar4;
            sub.VCRUNTIME140.dll_memset(*(puVar5 + *(arg1 + 0xf0)),0,iVar11 << 2);
            iVar12 = iVar12 + 1;
            puVar5 = puVar5 + 1;
        } while (iVar12 < *(arg1 + 0x100));
    }
    iVar12 = *(arg1 + 0x46c);
    if (*(arg1 + 0x120) != 0) {
        fcn.1802844f0(arg1 + 0x108);
    }
    *(arg1 + 0x120) = iVar12;
    *(arg1 + 0x124) = iVar2;
    pvVar3 = fcn.1802961a0(iVar12 * 8);
    *(arg1 + 0x110) = pvVar3;
    sub.VCRUNTIME140.dll_memset(pvVar3,0,*(arg1 + 0x120) << 3);
    uVar4 = fcn.1802961a0(*(arg1 + 0x120) << 3);
    *(arg1 + 0x118) = uVar4;
    if (0 < *(arg1 + 0x120)) {
        puVar5 = puVar10;
        iVar12 = iVar9;
        do {
            uVar4 = (*global.0x18033d3a8)(iVar2);
            *(puVar5 + *(arg1 + 0x110)) = uVar4;
            sub.VCRUNTIME140.dll_memset(*(puVar5 + *(arg1 + 0x110)),0,iVar2 << 2);
            iVar12 = iVar12 + 1;
            puVar5 = puVar5 + 1;
        } while (iVar12 < *(arg1 + 0x120));
    }
    iVar12 = *(arg1 + 0x478);
    if (*(arg1 + 0x160) != 0) {
        fcn.1802844f0(arg1 + 0x148);
    }
    *(arg1 + 0x160) = 1;
    *(arg1 + 0x164) = iVar12;
    pvVar3 = fcn.1802961a0(8);
    *(arg1 + 0x150) = pvVar3;
    sub.VCRUNTIME140.dll_memset(pvVar3,0,*(arg1 + 0x160) << 3);
    uVar4 = fcn.1802961a0(*(arg1 + 0x160) << 3);
    *(arg1 + 0x158) = uVar4;
    if (0 < *(arg1 + 0x160)) {
        puVar5 = puVar10;
        iVar11 = iVar9;
        do {
            uVar4 = (*global.0x18033d3a8)(iVar12);
            *(puVar5 + *(arg1 + 0x150)) = uVar4;
            sub.VCRUNTIME140.dll_memset(*(puVar5 + *(arg1 + 0x150)),0,iVar12 << 2);
            iVar11 = iVar11 + 1;
            puVar5 = puVar5 + 1;
        } while (iVar11 < *(arg1 + 0x160));
    }
    if (*(arg1 + 0x180) != 0) {
        fcn.1802b9530(arg1 + 0x168);
    }
    *(arg1 + 0x180) = 1;
    *(arg1 + 0x184) = iVar15;
    pvVar3 = fcn.1802961a0(8);
    *(arg1 + 0x170) = pvVar3;
    sub.VCRUNTIME140.dll_memset(pvVar3,0,*(arg1 + 0x180) << 3);
    uVar4 = fcn.1802961a0(*(arg1 + 0x180) << 3);
    *(arg1 + 0x178) = uVar4;
    if (0 < *(arg1 + 0x180)) {
        puVar5 = puVar10;
        iVar12 = iVar9;
        do {
            uVar4 = fcn.1802961a0(iVar15 * 4);
            *(puVar5 + *(arg1 + 0x170)) = uVar4;
            sub.VCRUNTIME140.dll_memset(*(puVar5 + *(arg1 + 0x170)),0,iVar15 << 2);
            iVar12 = iVar12 + 1;
            puVar5 = puVar5 + 1;
        } while (iVar12 < *(arg1 + 0x180));
    }
    if (*(arg1 + 0x1a0) != 0) {
        fcn.1802844f0(arg1 + 0x188);
    }
    *(arg1 + 0x1a0) = 1;
    *(arg1 + 0x1a4) = iVar2;
    pvVar3 = fcn.1802961a0(8);
    *(arg1 + 400) = pvVar3;
    sub.VCRUNTIME140.dll_memset(pvVar3,0,*(arg1 + 0x1a0) << 3);
    uVar4 = fcn.1802961a0(*(arg1 + 0x1a0) << 3);
    *(arg1 + 0x198) = uVar4;
    if (0 < *(arg1 + 0x1a0)) {
        puVar5 = puVar10;
        iVar12 = iVar9;
        do {
            uVar4 = (*global.0x18033d3a8)(iVar2);
            *(puVar5 + *(arg1 + 400)) = uVar4;
            sub.VCRUNTIME140.dll_memset(*(puVar5 + *(arg1 + 400)),0,iVar2 << 2);
            iVar12 = iVar12 + 1;
            puVar5 = puVar5 + 1;
        } while (iVar12 < *(arg1 + 0x1a0));
    }
    if (*(arg1 + 0x1c0) != 0) {
        fcn.1802844f0(arg1 + 0x1a8);
    }
    *(arg1 + 0x1c0) = 1;
    *(arg1 + 0x1c4) = iVar2;
    pvVar3 = fcn.1802961a0(8);
    *(arg1 + 0x1b0) = pvVar3;
    sub.VCRUNTIME140.dll_memset(pvVar3,0,*(arg1 + 0x1c0) << 3);
    uVar4 = fcn.1802961a0(*(arg1 + 0x1c0) << 3);
    *(arg1 + 0x1b8) = uVar4;
    if (0 < *(arg1 + 0x1c0)) {
        puVar5 = puVar10;
        iVar12 = iVar9;
        do {
            uVar4 = (*global.0x18033d3a8)(iVar2);
            *(puVar5 + *(arg1 + 0x1b0)) = uVar4;
            sub.VCRUNTIME140.dll_memset(*(puVar5 + *(arg1 + 0x1b0)),0,iVar2 << 2);
            iVar12 = iVar12 + 1;
            puVar5 = puVar5 + 1;
        } while (iVar12 < *(arg1 + 0x1c0));
    }
    if (*(arg1 + 0x140) != 0) {
        fcn.1802844f0(arg1 + 0x128);
    }
    *(arg1 + 0x140) = 0x20;
    *(arg1 + 0x144) = iVar2;
    pvVar3 = fcn.1802961a0(0x100);
    *(arg1 + 0x130) = pvVar3;
    sub.VCRUNTIME140.dll_memset(pvVar3,0,*(arg1 + 0x140) << 3);
    uVar4 = fcn.1802961a0(*(arg1 + 0x140) << 3);
    *(arg1 + 0x138) = uVar4;
    if (0 < *(arg1 + 0x140)) {
        puVar5 = puVar10;
        iVar12 = iVar9;
        do {
            uVar4 = (*global.0x18033d3a8)(iVar2);
            *(puVar5 + *(arg1 + 0x130)) = uVar4;
            sub.VCRUNTIME140.dll_memset(*(puVar5 + *(arg1 + 0x130)),0,iVar2 << 2);
            iVar12 = iVar12 + 1;
            puVar5 = puVar5 + 1;
        } while (iVar12 < *(arg1 + 0x140));
    }
    if (*(arg1 + 0x1e0) != 0) {
        fcn.1802844f0(arg1 + 0x1c8);
    }
    *(arg1 + 0x1e0) = 1;
    *(arg1 + 0x1e4) = iVar2;
    pvVar3 = fcn.1802961a0(8);
    *(arg1 + 0x1d0) = pvVar3;
    sub.VCRUNTIME140.dll_memset(pvVar3,0,*(arg1 + 0x1e0) << 3);
    uVar4 = fcn.1802961a0(*(arg1 + 0x1e0) << 3);
    *(arg1 + 0x1d8) = uVar4;
    if (0 < *(arg1 + 0x1e0)) {
        puVar5 = puVar10;
        iVar12 = iVar9;
        do {
            uVar4 = (*global.0x18033d3a8)(iVar2);
            *(puVar5 + *(arg1 + 0x1d0)) = uVar4;
            sub.VCRUNTIME140.dll_memset(*(puVar5 + *(arg1 + 0x1d0)),0,iVar2 << 2);
            iVar12 = iVar12 + 1;
            puVar5 = puVar5 + 1;
        } while (iVar12 < *(arg1 + 0x1e0));
    }
    if (*(arg1 + 0x200) != 0) {
        fcn.1802844f0(arg1 + 0x1e8);
    }
    *(arg1 + 0x200) = 1;
    *(arg1 + 0x204) = iVar2;
    pvVar3 = fcn.1802961a0(8);
    *(arg1 + 0x1f0) = pvVar3;
    sub.VCRUNTIME140.dll_memset(pvVar3,0,*(arg1 + 0x200) << 3);
    uVar4 = fcn.1802961a0(*(arg1 + 0x200) << 3);
    *(arg1 + 0x1f8) = uVar4;
    if (0 < *(arg1 + 0x200)) {
        puVar5 = puVar10;
        iVar12 = iVar9;
        do {
            uVar4 = (*global.0x18033d3a8)(iVar2);
            *(puVar5 + *(arg1 + 0x1f0)) = uVar4;
            sub.VCRUNTIME140.dll_memset(*(puVar5 + *(arg1 + 0x1f0)),0,iVar2 << 2);
            iVar12 = iVar12 + 1;
            puVar5 = puVar5 + 1;
        } while (iVar12 < *(arg1 + 0x200));
    }
    if (*(arg1 + 0x220) != 0) {
        fcn.1802844f0(arg1 + 0x208);
    }
    *(arg1 + 0x220) = 1;
    *(arg1 + 0x224) = iVar15;
    pvVar3 = fcn.1802961a0(8);
    *(arg1 + 0x210) = pvVar3;
    sub.VCRUNTIME140.dll_memset(pvVar3,0,*(arg1 + 0x220) << 3);
    uVar4 = fcn.1802961a0(*(arg1 + 0x220) << 3);
    *(arg1 + 0x218) = uVar4;
    if (0 < *(arg1 + 0x220)) {
        puVar5 = puVar10;
        iVar2 = iVar9;
        do {
            uVar4 = (*global.0x18033d3a8)(iVar15);
            *(puVar5 + *(arg1 + 0x210)) = uVar4;
            sub.VCRUNTIME140.dll_memset(*(puVar5 + *(arg1 + 0x210)),0,iVar15 << 2);
            iVar2 = iVar2 + 1;
            puVar5 = puVar5 + 1;
        } while (iVar2 < *(arg1 + 0x220));
    }
    if (*(arg1 + 0x240) != 0) {
        fcn.1802844f0(arg1 + 0x228);
    }
    *(arg1 + 0x240) = 1;
    *(arg1 + 0x244) = iVar15;
    pvVar3 = fcn.1802961a0(8);
    *(arg1 + 0x230) = pvVar3;
    sub.VCRUNTIME140.dll_memset(pvVar3,0,*(arg1 + 0x240) << 3);
    uVar4 = fcn.1802961a0(*(arg1 + 0x240) << 3);
    *(arg1 + 0x238) = uVar4;
    if (0 < *(arg1 + 0x240)) {
        puVar5 = puVar10;
        iVar2 = iVar9;
        do {
            uVar4 = (*global.0x18033d3a8)(iVar15);
            *(puVar5 + *(arg1 + 0x230)) = uVar4;
            sub.VCRUNTIME140.dll_memset(*(puVar5 + *(arg1 + 0x230)),0,iVar15 << 2);
            iVar2 = iVar2 + 1;
            puVar5 = puVar5 + 1;
        } while (iVar2 < *(arg1 + 0x240));
    }
    if (*(arg1 + 0x260) != 0) {
        fcn.1802844f0(arg1 + 0x248);
    }
    *(arg1 + 0x260) = 1;
    *(arg1 + 0x264) = iVar15;
    pvVar3 = fcn.1802961a0(8);
    *(arg1 + 0x250) = pvVar3;
    sub.VCRUNTIME140.dll_memset(pvVar3,0,*(arg1 + 0x260) << 3);
    uVar4 = fcn.1802961a0(*(arg1 + 0x260) << 3);
    *(arg1 + 600) = uVar4;
    if (0 < *(arg1 + 0x260)) {
        puVar5 = puVar10;
        iVar2 = iVar9;
        do {
            uVar4 = (*global.0x18033d3a8)(iVar15);
            *(puVar5 + *(arg1 + 0x250)) = uVar4;
            sub.VCRUNTIME140.dll_memset(*(puVar5 + *(arg1 + 0x250)),0,iVar15 << 2);
            iVar2 = iVar2 + 1;
            puVar5 = puVar5 + 1;
        } while (iVar2 < *(arg1 + 0x260));
    }
    if (*(arg1 + 0x280) != 0) {
        fcn.1802844f0(arg1 + 0x268);
    }
    *(arg1 + 0x280) = 1;
    *(arg1 + 0x284) = iVar15;
    pvVar3 = fcn.1802961a0(8);
    *(arg1 + 0x270) = pvVar3;
    sub.VCRUNTIME140.dll_memset(pvVar3,0,*(arg1 + 0x280) << 3);
    uVar4 = fcn.1802961a0(*(arg1 + 0x280) << 3);
    *(arg1 + 0x278) = uVar4;
    if (0 < *(arg1 + 0x280)) {
        puVar5 = puVar10;
        iVar2 = iVar9;
        do {
            uVar4 = (*global.0x18033d3a8)(iVar15);
            *(puVar5 + *(arg1 + 0x270)) = uVar4;
            sub.VCRUNTIME140.dll_memset(*(puVar5 + *(arg1 + 0x270)),0,iVar15 << 2);
            iVar2 = iVar2 + 1;
            puVar5 = puVar5 + 1;
        } while (iVar2 < *(arg1 + 0x280));
    }
    if (*(arg1 + 0x2a0) != 0) {
        fcn.1802844f0(arg1 + 0x288);
    }
    *(arg1 + 0x2a0) = 1;
    *(arg1 + 0x2a4) = iVar15;
    pvVar3 = fcn.1802961a0(8);
    *(arg1 + 0x290) = pvVar3;
    sub.VCRUNTIME140.dll_memset(pvVar3,0,*(arg1 + 0x2a0) << 3);
    uVar4 = fcn.1802961a0(*(arg1 + 0x2a0) << 3);
    *(arg1 + 0x298) = uVar4;
    if (0 < *(arg1 + 0x2a0)) {
        puVar5 = puVar10;
        iVar2 = iVar9;
        do {
            uVar4 = (*global.0x18033d3a8)(iVar15);
            *(puVar5 + *(arg1 + 0x290)) = uVar4;
            sub.VCRUNTIME140.dll_memset(*(puVar5 + *(arg1 + 0x290)),0,iVar15 << 2);
            iVar2 = iVar2 + 1;
            puVar5 = puVar5 + 1;
        } while (iVar2 < *(arg1 + 0x2a0));
    }
    iVar2 = *(arg1 + 0x478);
    if (*(arg1 + 0x2c0) != 0) {
        fcn.1802844f0(arg1 + 0x2a8);
    }
    *(arg1 + 0x2c0) = 1;
    *(arg1 + 0x2c4) = iVar2;
    pvVar3 = fcn.1802961a0(8);
    *(arg1 + 0x2b0) = pvVar3;
    sub.VCRUNTIME140.dll_memset(pvVar3,0,*(arg1 + 0x2c0) << 3);
    uVar4 = fcn.1802961a0(*(arg1 + 0x2c0) << 3);
    *(arg1 + 0x2b8) = uVar4;
    if (0 < *(arg1 + 0x2c0)) {
        puVar5 = puVar10;
        iVar12 = iVar9;
        do {
            uVar4 = (*global.0x18033d3a8)(iVar2);
            *(puVar5 + *(arg1 + 0x2b0)) = uVar4;
            sub.VCRUNTIME140.dll_memset(*(puVar5 + *(arg1 + 0x2b0)),0,iVar2 << 2);
            iVar12 = iVar12 + 1;
            puVar5 = puVar5 + 1;
        } while (iVar12 < *(arg1 + 0x2c0));
    }
    if (*(arg1 + 0x2e0) != 0) {
        fcn.1802844f0(arg1 + 0x2c8);
    }
    *(arg1 + 0x2e0) = 1;
    *(arg1 + 0x2e4) = iVar15;
    pvVar3 = fcn.1802961a0(8);
    *(arg1 + 0x2d0) = pvVar3;
    sub.VCRUNTIME140.dll_memset(pvVar3,0,*(arg1 + 0x2e0) << 3);
    uVar4 = fcn.1802961a0(*(arg1 + 0x2e0) << 3);
    *(arg1 + 0x2d8) = uVar4;
    if (0 < *(arg1 + 0x2e0)) {
        puVar5 = puVar10;
        iVar2 = iVar9;
        do {
            uVar4 = (*global.0x18033d3a8)(iVar15);
            *(puVar5 + *(arg1 + 0x2d0)) = uVar4;
            sub.VCRUNTIME140.dll_memset(*(puVar5 + *(arg1 + 0x2d0)),0,iVar15 << 2);
            iVar2 = iVar2 + 1;
            puVar5 = puVar5 + 1;
        } while (iVar2 < *(arg1 + 0x2e0));
    }
    iVar2 = *(arg1 + 0x478);
    if (*(arg1 + 0x300) != 0) {
        fcn.1802844f0(arg1 + 0x2e8);
    }
    iVar16 = 2;
    *(arg1 + 0x300) = 2;
    *(arg1 + 0x304) = iVar2;
    pvVar3 = fcn.1802961a0(0x10);
    *(arg1 + 0x2f0) = pvVar3;
    sub.VCRUNTIME140.dll_memset(pvVar3,0,*(arg1 + 0x300) << 3);
    uVar4 = fcn.1802961a0(*(arg1 + 0x300) << 3);
    *(arg1 + 0x2f8) = uVar4;
    if (0 < *(arg1 + 0x300)) {
        puVar5 = puVar10;
        iVar12 = iVar9;
        do {
            uVar4 = (*global.0x18033d3a8)(iVar2);
            *(puVar5 + *(arg1 + 0x2f0)) = uVar4;
            sub.VCRUNTIME140.dll_memset(*(puVar5 + *(arg1 + 0x2f0)),0,iVar2 << 2);
            iVar12 = iVar12 + 1;
            puVar5 = puVar5 + 1;
        } while (iVar12 < *(arg1 + 0x300));
    }
    iVar2 = *(arg1 + 0x478);
    if (*(arg1 + 800) != 0) {
        fcn.1802844f0(arg1 + 0x308);
    }
    *(arg1 + 800) = 1;
    *(arg1 + 0x324) = iVar2;
    pvVar3 = fcn.1802961a0(8);
    *(arg1 + 0x310) = pvVar3;
    sub.VCRUNTIME140.dll_memset(pvVar3,0,*(arg1 + 800) << 3);
    uVar4 = fcn.1802961a0(*(arg1 + 800) << 3);
    *(arg1 + 0x318) = uVar4;
    if (0 < *(arg1 + 800)) {
        puVar5 = puVar10;
        iVar12 = iVar9;
        do {
            uVar4 = (*global.0x18033d3a8)(iVar2);
            *(puVar5 + *(arg1 + 0x310)) = uVar4;
            sub.VCRUNTIME140.dll_memset(*(puVar5 + *(arg1 + 0x310)),0,iVar2 << 2);
            iVar12 = iVar12 + 1;
            puVar5 = puVar5 + 1;
        } while (iVar12 < *(arg1 + 800));
    }
    iVar2 = *(arg1 + 0x458);
    if (*(arg1 + 0x340) != 0) {
        fcn.1802844f0(arg1 + 0x328);
    }
    *(arg1 + 0x340) = 1;
    *(arg1 + 0x344) = iVar2;
    pvVar3 = fcn.1802961a0(8);
    *(arg1 + 0x330) = pvVar3;
    sub.VCRUNTIME140.dll_memset(pvVar3,0,*(arg1 + 0x340) << 3);
    uVar4 = fcn.1802961a0(*(arg1 + 0x340) << 3);
    *(arg1 + 0x338) = uVar4;
    if (0 < *(arg1 + 0x340)) {
        puVar5 = puVar10;
        iVar12 = iVar9;
        do {
            uVar4 = (*global.0x18033d3a8)(iVar2);
            *(puVar5 + *(arg1 + 0x330)) = uVar4;
            sub.VCRUNTIME140.dll_memset(*(puVar5 + *(arg1 + 0x330)),0,iVar2 << 2);
            iVar12 = iVar12 + 1;
            puVar5 = puVar5 + 1;
        } while (iVar12 < *(arg1 + 0x340));
    }
    iVar2 = *(arg1 + 0x458);
    if (*(arg1 + 0x360) != 0) {
        fcn.1802844f0(arg1 + 0x348);
    }
    *(arg1 + 0x360) = 1;
    *(arg1 + 0x364) = iVar2;
    pvVar3 = fcn.1802961a0(8);
    *(arg1 + 0x350) = pvVar3;
    sub.VCRUNTIME140.dll_memset(pvVar3,0,*(arg1 + 0x360) << 3);
    uVar4 = fcn.1802961a0(*(arg1 + 0x360) << 3);
    *(arg1 + 0x358) = uVar4;
    if (0 < *(arg1 + 0x360)) {
        puVar5 = puVar10;
        iVar12 = iVar9;
        do {
            uVar4 = (*global.0x18033d3a8)(iVar2);
            *(puVar5 + *(arg1 + 0x350)) = uVar4;
            sub.VCRUNTIME140.dll_memset(*(puVar5 + *(arg1 + 0x350)),0,iVar2 << 2);
            iVar12 = iVar12 + 1;
            puVar5 = puVar5 + 1;
        } while (iVar12 < *(arg1 + 0x360));
    }
    iVar2 = *(arg1 + 0x458);
    if (*(arg1 + 0x380) != 0) {
        fcn.1802844f0(arg1 + 0x368);
    }
    *(arg1 + 0x380) = 1;
    *(arg1 + 900) = iVar2;
    pvVar3 = fcn.1802961a0(8);
    *(arg1 + 0x370) = pvVar3;
    sub.VCRUNTIME140.dll_memset(pvVar3,0,*(arg1 + 0x380) << 3);
    uVar4 = fcn.1802961a0(*(arg1 + 0x380) << 3);
    *(arg1 + 0x378) = uVar4;
    if (0 < *(arg1 + 0x380)) {
        puVar5 = puVar10;
        iVar12 = iVar9;
        do {
            uVar4 = (*global.0x18033d3a8)(iVar2);
            *(puVar5 + *(arg1 + 0x370)) = uVar4;
            sub.VCRUNTIME140.dll_memset(*(puVar5 + *(arg1 + 0x370)),0,iVar2 << 2);
            iVar12 = iVar12 + 1;
            puVar5 = puVar5 + 1;
        } while (iVar12 < *(arg1 + 0x380));
    }
    if (*(arg1 + 0x3a0) != 0) {
        fcn.1802844f0(arg1 + 0x388);
    }
    *(arg1 + 0x3a0) = 3;
    *(arg1 + 0x3a4) = iVar15;
    pvVar3 = fcn.1802961a0(0x18);
    *(arg1 + 0x390) = pvVar3;
    sub.VCRUNTIME140.dll_memset(pvVar3,0,*(arg1 + 0x3a0) << 3);
    uVar4 = fcn.1802961a0(*(arg1 + 0x3a0) << 3);
    *(arg1 + 0x398) = uVar4;
    if (0 < *(arg1 + 0x3a0)) {
        puVar5 = puVar10;
        iVar2 = iVar9;
        do {
            uVar4 = (*global.0x18033d3a8)(iVar15);
            *(puVar5 + *(arg1 + 0x390)) = uVar4;
            sub.VCRUNTIME140.dll_memset(*(puVar5 + *(arg1 + 0x390)),0,iVar15 << 2);
            iVar2 = iVar2 + 1;
            puVar5 = puVar5 + 1;
        } while (iVar2 < *(arg1 + 0x3a0));
    }
    uVar1 = *(arg1 + 0x458);
    if (*(arg1 + 0x3c0) != 0) {
        fcn.1802844f0(arg1 + 0x3a8);
    }
    *(arg1 + 0x3c0) = 1;
    *(arg1 + 0x3c4) = uVar1;
    pvVar3 = fcn.1802961a0(8);
    *(arg1 + 0x3b0) = pvVar3;
    sub.VCRUNTIME140.dll_memset(pvVar3,0,*(arg1 + 0x3c0) << 3);
    uVar4 = fcn.1802961a0(*(arg1 + 0x3c0) << 3);
    *(arg1 + 0x3b8) = uVar4;
    if (0 < *(arg1 + 0x3c0)) {
        puVar5 = puVar10;
        iVar2 = iVar9;
        do {
            uVar4 = (*global.0x18033d3a8)(uVar1);
            *(puVar5 + *(arg1 + 0x3b0)) = uVar4;
            iVar2 = iVar2 + 1;
            puVar5 = puVar5 + 1;
        } while (iVar2 < *(arg1 + 0x3c0));
    }
    fcn.1802b9330(arg1,*(arg1 + 0x458));
    if (*(arg1 + 0x3e0) != 0) {
        fcn.1802844f0(arg1 + 0x3c8);
    }
    *(arg1 + 0x3e0) = 1;
    *(arg1 + 0x3e4) = iVar15;
    pvVar3 = fcn.1802961a0(8);
    *(arg1 + 0x3d0) = pvVar3;
    sub.VCRUNTIME140.dll_memset(pvVar3,0,*(arg1 + 0x3e0) << 3);
    uVar4 = fcn.1802961a0(*(arg1 + 0x3e0) << 3);
    *(arg1 + 0x3d8) = uVar4;
    if (0 < *(arg1 + 0x3e0)) {
        puVar5 = puVar10;
        iVar2 = iVar9;
        do {
            uVar4 = (*global.0x18033d3a8)(iVar15);
            *(puVar5 + *(arg1 + 0x3d0)) = uVar4;
            sub.VCRUNTIME140.dll_memset(*(puVar5 + *(arg1 + 0x3d0)),0,iVar15 << 2);
            iVar2 = iVar2 + 1;
            puVar5 = puVar5 + 1;
        } while (iVar2 < *(arg1 + 0x3e0));
    }
    if (*(arg1 + 0x400) != 0) {
        fcn.1802b94a0(arg1 + 1000);
    }
    *(arg1 + 0x400) = 1;
    *(arg1 + 0x404) = iVar15;
    pvVar3 = fcn.1802961a0(8);
    *(arg1 + 0x3f0) = pvVar3;
    sub.VCRUNTIME140.dll_memset(pvVar3,0,*(arg1 + 0x400) << 3);
    uVar4 = fcn.1802961a0(*(arg1 + 0x400) << 3);
    *(arg1 + 0x3f8) = uVar4;
    arg1_00 = iVar15 * 4;
    if (0 < *(arg1 + 0x400)) {
        puVar5 = puVar10;
        iVar2 = iVar9;
        do {
            uVar4 = fcn.1802961a0(arg1_00);
            *(puVar5 + *(arg1 + 0x3f0)) = uVar4;
            sub.VCRUNTIME140.dll_memset(*(puVar5 + *(arg1 + 0x3f0)),0,iVar15 << 2);
            iVar2 = iVar2 + 1;
            puVar5 = puVar5 + 1;
        } while (iVar2 < *(arg1 + 0x400));
    }
    if (*(arg1 + 0x420) != 0) {
        fcn.1802b94a0(arg1 + 0x408);
    }
    *(arg1 + 0x420) = 1;
    *(arg1 + 0x424) = iVar15;
    pvVar3 = fcn.1802961a0(8);
    *(arg1 + 0x410) = pvVar3;
    sub.VCRUNTIME140.dll_memset(pvVar3,0,*(arg1 + 0x420) << 3);
    uVar4 = fcn.1802961a0(*(arg1 + 0x420) << 3);
    *(arg1 + 0x418) = uVar4;
    if (0 < *(arg1 + 0x420)) {
        puVar5 = puVar10;
        iVar2 = iVar9;
        do {
            uVar4 = fcn.1802961a0(arg1_00);
            *(puVar5 + *(arg1 + 0x410)) = uVar4;
            sub.VCRUNTIME140.dll_memset(*(puVar5 + *(arg1 + 0x410)),0,iVar15 << 2);
            iVar2 = iVar2 + 1;
            puVar5 = puVar5 + 1;
        } while (iVar2 < *(arg1 + 0x420));
    }
    if (*(arg1 + 0x440) != 0) {
        fcn.1802b94a0(arg1 + 0x428);
    }
    *(arg1 + 0x440) = 1;
    *(arg1 + 0x444) = iVar15;
    pvVar3 = fcn.1802961a0(8);
    *(arg1 + 0x430) = pvVar3;
    sub.VCRUNTIME140.dll_memset(pvVar3,0,*(arg1 + 0x440) << 3);
    uVar4 = fcn.1802961a0(*(arg1 + 0x440) << 3);
    *(arg1 + 0x438) = uVar4;
    if (0 < *(arg1 + 0x440)) {
        puVar5 = puVar10;
        do {
            uVar4 = fcn.1802961a0(arg1_00);
            *(puVar5 + *(arg1 + 0x430)) = uVar4;
            sub.VCRUNTIME140.dll_memset(*(puVar5 + *(arg1 + 0x430)),0,iVar15 << 2);
            iVar9 = iVar9 + 1;
            puVar5 = puVar5 + 1;
        } while (iVar9 < *(arg1 + 0x440));
    }
    puVar5 = fcn.1801f1ce0(0x10);
    if (puVar5 == NULL) {
        puVar5 = puVar10;
    }
    else {
        uVar1 = *(arg1 + 0x478);
        *puVar5 = vtable.CFFT.0;
        (*global.0x18033d4c8)(puVar5 + 1,uVar1,1);
    }
    (**(*(arg1 + 0x448) + 8))(arg1 + 0x448,puVar5);
    fVar17 = 0.0;
    fVar18 = 0.0;
    iVar13 = *(arg1 + 0x344) >> 1;
    if (3 < iVar13) {
        iVar8 = *(arg1 + 0x468);
        pfVar7 = **(arg1 + 0x330) + iVar13 * 4;
        do {
            if (puVar10 < iVar8) {
                fVar18 = fVar18 + *pfVar7;
            }
            if (iVar16 + -1 < iVar8) {
                fVar18 = fVar18 + pfVar7[1];
            }
            if (iVar16 < iVar8) {
                fVar18 = fVar18 + pfVar7[2];
            }
            fVar17 = fVar17 + *pfVar7 + pfVar7[1] + pfVar7[2] + pfVar7[3];
            if (iVar16 + 1 < iVar8) {
                fVar18 = fVar18 + pfVar7[3];
            }
            puVar10 = puVar10 + 4;
            pfVar7 = pfVar7 + 4;
            iVar16 = iVar16 + 4;
        } while (puVar10 < iVar13 + -3);
    }
    if (puVar10 < iVar13) {
        pfVar7 = **(arg1 + 0x330) + (iVar13 + puVar10) * 4;
        do {
            fVar17 = fVar17 + *pfVar7;
            if (puVar10 < *(arg1 + 0x468)) {
                fVar18 = fVar18 + *pfVar7;
            }
            puVar10 = puVar10 + 1;
            pfVar7 = pfVar7 + 1;
        } while (puVar10 < iVar13);
    }
    *(arg1 + 0x494) = fVar17 / fVar18;
    *(arg1 + 0x48c) = in_stack_00000028;
    return 0;
}

