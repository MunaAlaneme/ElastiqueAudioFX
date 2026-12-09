
int64_t fcn.18028bfc0(int64_t arg1,int64_t arg2,ulong noname_2,int64_t arg3)

{
    float fVar1;
    float fVar2;
    float fVar3;
    float fVar4;
    int iVar5;
    uint32_t uVar6;
    uint32_t uVar7;
    uint32_t uVar8;
    uint32_t uVar9;
    float in_XMM2_Da;
    uint in_stack_00000028;
    char in_stack_00000030;
    uint in_stack_00000038;
    ulong uVar10;
    
    uVar10 = 0xfffffffffffffffe;
    *arg1 = vtable.CPSOLAAnalysis.0;
    fcn.180296280(0xffffffff,arg2);
    *(arg1 + 8) = arg2;
    *(arg1 + 0x54) = in_stack_00000038;
    iVar5 = (**(*arg2 + 0x28))(arg2);
    if (iVar5 == 0) {
        (**(**(arg1 + 8) + 0x40))(*(arg1 + 8),0,0,0,0,0,uVar10);
    }
    uVar9 = arg3;
    *(arg1 + 0x50) = uVar9;
    *(arg1 + 0x112) = in_stack_00000030;
    fVar4 = global.0x1802e3f1c;
    fVar3 = global.0x1802e3400;
    fVar2 = global.0x1802e33fc;
    fVar1 = global.0x1802e33f8;
    uVar7 = 0x100;
    uVar6 = uVar9 >> 2;
    uVar8 = uVar9;
    if (global.0x1802e3f1c <= in_XMM2_Da) {
        if (global.0x1802e33f8 <= in_XMM2_Da) {
            if (global.0x1802e33fc <= in_XMM2_Da) {
                if (global.0x1802e3400 <= in_XMM2_Da) {
                    *(arg1 + 0xb4) = 0x2000;
                    uVar8 = uVar9 * 8;
                    *(arg1 + 0x50) = uVar8;
                    *(arg1 + 0x58) = uVar8;
                    if (in_stack_00000030 == '\0') {
                        *(arg1 + 0x9c) = 0x400;
                    }
                    else {
                        *(arg1 + 0x9c) = 0x100;
                    }
                    *(arg1 + 0x5c) = uVar8 >> 1;
                    uVar6 = uVar8 >> 2;
                    *(arg1 + 0x60) = uVar6;
                    *(arg1 + 0xa8) = 0x10000;
                    if (*(arg1 + 0x54) == 0) {
                        *(arg1 + 0x54) = 0x40000;
                    }
                }
                else {
                    *(arg1 + 0xb4) = 0x1000;
                    uVar8 = uVar9 * 4;
                    *(arg1 + 0x50) = uVar8;
                    *(arg1 + 0x58) = uVar8;
                    if (in_stack_00000030 == '\0') {
                        *(arg1 + 0x9c) = 0x200;
                    }
                    else {
                        *(arg1 + 0x9c) = 0x80;
                    }
                    *(arg1 + 0x5c) = uVar8 >> 1;
                    uVar6 = uVar8 >> 2;
                    *(arg1 + 0x60) = uVar6;
                    *(arg1 + 0xa8) = 0x8000;
                    if (*(arg1 + 0x54) == 0) {
                        *(arg1 + 0x54) = 0x20000;
                    }
                }
            }
            else {
                *(arg1 + 0xb4) = 0x800;
                uVar8 = uVar9 * 2;
                *(arg1 + 0x50) = uVar8;
                *(arg1 + 0x58) = uVar8;
                if (in_stack_00000030 == '\0') {
                    *(arg1 + 0x9c) = 0x100;
                }
                else {
                    *(arg1 + 0x9c) = 0x40;
                }
                *(arg1 + 0x5c) = uVar8 >> 1;
                uVar6 = uVar8 >> 2;
                *(arg1 + 0x60) = uVar6;
                *(arg1 + 0xa8) = 0x4000;
                if (*(arg1 + 0x54) == 0) {
                    *(arg1 + 0x54) = 0x10000;
                }
            }
        }
        else {
            *(arg1 + 0xb4) = 0x400;
            *(arg1 + 0x58) = uVar9;
            if (in_stack_00000030 == '\0') {
                *(arg1 + 0x9c) = 0x80;
            }
            else {
                *(arg1 + 0x9c) = 0x20;
            }
            *(arg1 + 0x5c) = uVar9 >> 1;
            *(arg1 + 0x60) = uVar6;
            *(arg1 + 0xa8) = 0x2000;
            if (*(arg1 + 0x54) == 0) {
                *(arg1 + 0x54) = 0x8000;
            }
        }
    }
    else {
        *(arg1 + 0xb4) = 0x200;
        *(arg1 + 0x58) = uVar9;
        if (in_stack_00000030 == '\0') {
            *(arg1 + 0x9c) = 0x40;
        }
        else {
            *(arg1 + 0x9c) = 0x10;
        }
        *(arg1 + 0x5c) = uVar9 >> 1;
        *(arg1 + 0x60) = uVar6;
        *(arg1 + 0xa8) = 0x1000;
        if (*(arg1 + 0x54) == 0) {
            *(arg1 + 0x54) = 0x4000;
        }
    }
    *(arg1 + 0xf0) = 0x3f4ccccd;
    if (uVar9 == 0) {
        if (fVar4 <= in_XMM2_Da) {
            if (fVar1 <= in_XMM2_Da) {
                if (fVar2 <= in_XMM2_Da) {
                    uVar7 = 0x1000;
                    if (in_XMM2_Da < fVar3) {
                        uVar7 = 0x800;
                    }
                }
                else {
                    uVar7 = 0x400;
                }
            }
            else {
                uVar7 = 0x200;
            }
        }
        uVar8 = uVar7 + (uVar7 >> 1);
        *(arg1 + 0x50) = uVar8;
        *(arg1 + 0x58) = uVar8;
        uVar9 = uVar8 >> 1;
        *(arg1 + 0x5c) = uVar9;
        uVar6 = uVar8 >> 2;
        *(arg1 + 0x60) = uVar6;
        *(arg1 + 100) = uVar9;
        *(arg1 + 0x9c) = uVar8;
        *(arg1 + 0x112) = 0;
    }
    else if (uVar9 == 0xffffffff) {
        if (fVar4 <= in_XMM2_Da) {
            if (fVar1 <= in_XMM2_Da) {
                if (fVar2 <= in_XMM2_Da) {
                    if (fVar3 <= in_XMM2_Da) {
                        *(arg1 + 0x50) = 0x1000;
                        *(arg1 + 0xb4) = 0x800;
                        uVar7 = 0x1000;
                    }
                    else {
                        *(arg1 + 0x50) = 0x800;
                        *(arg1 + 0xb4) = 0x400;
                        uVar7 = 0x800;
                    }
                }
                else {
                    *(arg1 + 0x50) = 0x400;
                    *(arg1 + 0xb4) = 0x200;
                    uVar7 = 0x400;
                }
            }
            else {
                *(arg1 + 0x50) = 0x200;
                *(arg1 + 0xb4) = 0x100;
                uVar7 = 0x200;
            }
        }
        else {
            *(arg1 + 0x50) = 0x100;
            *(arg1 + 0xb4) = 0x80;
        }
        *(arg1 + 0x58) = uVar7;
        uVar9 = uVar7 >> 1;
        *(arg1 + 0x5c) = uVar9;
        uVar6 = uVar7 >> 2;
        *(arg1 + 0x60) = uVar6;
        *(arg1 + 100) = uVar9;
        *(arg1 + 0x9c) = uVar7 >> 2;
        *(arg1 + 0x112) = 0;
        uVar8 = uVar7;
    }
    else if ((uVar9 < 0x100) || (uVar9 < 0x200)) {
        *(arg1 + 100) = uVar6 >> 1;
        uVar9 = uVar6 >> 1;
    }
    else if (uVar9 < 0x400) {
        *(arg1 + 100) = uVar6 >> 2;
        uVar9 = uVar6 >> 2;
    }
    else {
        *(arg1 + 100) = uVar6;
        uVar9 = uVar6;
    }
    *(arg1 + 0x68) = uVar8;
    *(arg1 + 0x6c) = *(arg1 + 0x5c);
    *(arg1 + 0x70) = uVar6;
    *(arg1 + 0x74) = uVar9;
    *(arg1 + 0x8c) = 0;
    *(arg1 + 0x78) = in_stack_00000028;
    *(arg1 + 0xf8) = in_XMM2_Da;
    *(arg1 + 0x7c) = 0;
    *(arg1 + 0x84) = 0;
    *(arg1 + 0xac) = 0;
    *(arg1 + 0x94) = 0;
    *(arg1 + 0xe0) = 0;
    *(arg1 + 0xfc) = 0;
    *(arg1 + 0xe8) = 0;
    *(arg1 + 0xa0) = *(arg1 + 0x5c);
    *(arg1 + 0xbc) = 0;
    iVar5 = *(arg1 + 0xa8) / (uVar8 * 2);
    *(arg1 + 0xa4) = iVar5;
    *(arg1 + 0xf4) = iVar5;
    *(arg1 + 0x110) = 0;
    *(arg1 + 0x118) = 0;
    *(arg1 + 0x108) = 0;
    *(arg1 + 0xc0) = 0;
    *(arg1 + 200) = 0;
    *(arg1 + 0x10) = 0;
    *(arg1 + 0x18) = 0;
    *(arg1 + 0x20) = 0;
    *(arg1 + 0x28) = 0;
    *(arg1 + 0x30) = 0;
    *(arg1 + 0x38) = 0;
    *(arg1 + 0x120) = 0;
    *(arg1 + 0x128) = 0;
    *(arg1 + 0x130) = 0;
    *(arg1 + 0x48) = 0;
    *(arg1 + 0x40) = 0;
    return arg1;
}

