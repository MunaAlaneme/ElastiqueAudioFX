
ulong fcn.1801fa080(int64_t arg1)

{
    uint32_t uVar1;
    uchar auVar2 [16];
    uchar auVar3 [16];
    uchar auVar4 [16];
    uchar auVar5 [16];
    int iVar6;
    uint32_t uVar7;
    ulong uVar8;
    int64_t iVar9;
    int64_t *s;
    uint32_t uVar10;
    
    uVar1 = *(arg1 + 0xc);
    if (*(arg1 + 8) < 0x21) {
        if (0x30 < *(arg1 + 8)) {
            *(arg1 + 8) = 0x30;
        }
    }
    else {
        *(arg1 + 8) = 0x20;
    }
    uVar10 = uVar1;
    if (0x400 < uVar1) {
        uVar10 = 0x400;
    }
    fcn.1801fa2e0(arg1);
    iVar6 = fcn.180283210(arg1 + 0x18,uVar10,*(arg1 + 8));
    if (iVar6 == 0) {
        uVar7 = (**(**(arg1 + 0x18) + 0x20))();
        *(arg1 + 0x490) = uVar7;
        if (uVar7 == 0xffffffff) {
            *(arg1 + 0x490) = uVar10;
            uVar7 = uVar10;
        }
        *(arg1 + 0x494) = uVar7 + uVar1;
        *(arg1 + 0x498) = uVar10 + uVar1;
        sub.VCRUNTIME140.dll_memset(arg1 + 0x220,0,0x100);
        s = arg1 + 800;
        sub.VCRUNTIME140.dll_memset(s,0,0x100);
        sub.VCRUNTIME140.dll_memset(arg1 + 0x20,0,0x200);
        iVar6 = 0;
        if (0 < *(arg1 + 8)) {
            do {
                auVar2._8_8_ = 0;
                auVar2._0_8_ = *(arg1 + 0x490);
                uVar8 = SUB168(ZEXT816(4) * auVar2,0);
                if (SUB168(ZEXT816(4) * auVar2,8) != 0) {
                    uVar8 = 0xffffffffffffffff;
                }
                uVar8 = (*_sym.imp.KERNEL32.dll_GlobalAlloc)(0x40,uVar8);
                iVar9 = (*_sym.imp.KERNEL32.dll_GlobalLock)(uVar8);
                s[-0x20] = iVar9;
                if (iVar9 == 0) goto code_r0x0001801fa2b0;
                auVar3._8_8_ = 0;
                auVar3._0_8_ = uVar10;
                uVar8 = SUB168(ZEXT816(4) * auVar3,0);
                if (SUB168(ZEXT816(4) * auVar3,8) != 0) {
                    uVar8 = 0xffffffffffffffff;
                }
                uVar8 = (*_sym.imp.KERNEL32.dll_GlobalAlloc)(0x40,uVar8);
                iVar9 = (*_sym.imp.KERNEL32.dll_GlobalLock)(uVar8);
                *s = iVar9;
                if (iVar9 == 0) goto code_r0x0001801fa2b0;
                auVar4._8_8_ = 0;
                auVar4._0_8_ = *(arg1 + 0x494);
                uVar8 = SUB168(ZEXT816(4) * auVar4,0);
                if (SUB168(ZEXT816(4) * auVar4,8) != 0) {
                    uVar8 = 0xffffffffffffffff;
                }
                uVar8 = (*_sym.imp.KERNEL32.dll_GlobalAlloc)(0x40,uVar8);
                iVar9 = (*_sym.imp.KERNEL32.dll_GlobalLock)(uVar8);
                s[-0x60] = iVar9;
                if (iVar9 == 0) goto code_r0x0001801fa2b0;
                auVar5._8_8_ = 0;
                auVar5._0_8_ = *(arg1 + 0x498);
                uVar8 = SUB168(ZEXT816(4) * auVar5,0);
                if (SUB168(ZEXT816(4) * auVar5,8) != 0) {
                    uVar8 = 0xffffffffffffffff;
                }
                uVar8 = (*_sym.imp.KERNEL32.dll_GlobalAlloc)(0x40,uVar8);
                iVar9 = (*_sym.imp.KERNEL32.dll_GlobalLock)(uVar8);
                s[-0x40] = iVar9;
                if (iVar9 == 0) goto code_r0x0001801fa2b0;
                iVar6 = iVar6 + 1;
                s = s + 1;
            } while (iVar6 < *(arg1 + 8));
        }
        *(arg1 + 0x49c) = 0;
        uVar8 = 1;
        *(arg1 + 0x420) = 0;
        *(arg1 + 0x48c) = 0;
    }
    else {
code_r0x0001801fa2b0:
        uVar8 = 0;
    }
    return uVar8;
}

