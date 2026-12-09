
uint64_t fcn.180282680(LPCRITICAL_SECTION lpCriticalSection,int64_t arg2,int64_t arg3)

{
    uint64_t uVar1;
    uint32_t uVar2;
    uint in_register_0000000c;
    int64_t iVar3;
    int64_t iVar4;
    int *piVar5;
    uint32_t uVar6;
    int64_t iVar7;
    uint32_t uVar8;
    int64_t iStackX_8;
    
    iVar3 = CONCAT44(in_register_0000000c,lpCriticalSection);
    uVar1 = arg2 & 0xffffffff;
    uVar6 = 0;
    (*_sym.imp.KERNEL32.dll_EnterCriticalSection)(iVar3 + 0x28);
    uVar8 = *(iVar3 + 0xa0);
    uVar2 = 0;
    if (uVar8 != 0) {
        do {
            piVar5 = uVar2 * 0xb8 + *(iVar3 + 0x20);
            if ((piVar5 != NULL) && (*piVar5 != 0)) {
                uVar8 = 0;
                iVar7 = uVar1 * *(iVar3 + 0x90) + global.0x1802cac78;
                do {
                    iStackX_8 = 0;
                    uVar1 = fcn.180282b60(uVar8 * 0xb8 + *(iVar3 + 0x20),*(iVar3 + 0x78),&iStackX_8);
                    if (((uVar1 & 1) != 0) && (iStackX_8 < iVar7)) {
                        iVar7 = iStackX_8;
                    }
                    if ((uVar1 & 2) != 0) {
                        uVar6 = uVar6 | *(uVar8 * 0xd0 + 0x98 + *(iVar3 + 0x98));
                    }
                    uVar8 = uVar8 + 1;
                } while (uVar8 < *(iVar3 + 0xa0));
                iVar4 = *(iVar3 + 0x80);
                if (iVar7 < *(iVar3 + 0x80)) {
                    iVar4 = iVar7;
                }
                iVar7 = *(iVar3 + 0x90) + global.0x1802cac78;
                if (iVar7 < iVar4) {
                    iVar7 = iVar4;
                }
                *(iVar3 + 0x78) = *(iVar3 + 0x78) + iVar7;
                uVar1 = iVar7 * *(iVar3 + 0x88) + global.0x1802cac78;
                goto code_r0x000180282792;
            }
            uVar2 = uVar2 + 1;
        } while (uVar2 < uVar8);
    }
    uVar2 = 0;
    if (uVar8 != 0) {
        do {
            iVar4 = uVar2 * 0xb8;
            *(iVar4 + 0xa8 + *(iVar3 + 0x20)) = 0;
            iVar7 = *(iVar3 + 0x20);
            if ((*(iVar4 + 0x90 + iVar7) != 0.0) || (*(iVar4 + 0x98 + iVar7) != 0.0)) {
                *(iVar4 + 0x90 + iVar7) = 0;
                *(iVar4 + 0x98 + *(iVar3 + 0x20)) = 0;
                uVar6 = uVar6 | *(uVar2 * 0xd0 + 0x98 + *(iVar3 + 0x98));
            }
            uVar2 = uVar2 + 1;
        } while (uVar2 < *(iVar3 + 0xa0));
    }
    *(iVar3 + 0x78) = *(iVar3 + 0x78) + uVar1 * *(iVar3 + 0x90) + global.0x1802cac78;
code_r0x000180282792:
    (*_sym.imp.KERNEL32.dll_LeaveCriticalSection)(iVar3 + 0x28);
    if (arg3 != 0) {
        *arg3 = *arg3 | uVar6;
    }
    return uVar1 & 0xffffffff;
}

