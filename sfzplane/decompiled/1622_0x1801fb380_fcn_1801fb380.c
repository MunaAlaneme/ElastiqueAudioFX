
uint64_t fcn.1801fb380(int64_t arg1,ulong noname_1,int64_t arg2,int64_t arg3)

{
    void *s;
    void *s2;
    int iVar1;
    int iVar2;
    uint *puVar3;
    int iVar4;
    uint64_t n;
    uint64_t uVar5;
    uint64_t uVar6;
    uint64_t uVar7;
    int64_t *piVar8;
    uint32_t in_stack_00000028;
    int in_stack_00000030;
    
    uVar5 = arg3;
    if (*(arg2 + 0x14) - in_stack_00000028 < 1) {
        return in_stack_00000028;
    }
    iVar1 = (**(**(arg1 + 0x18) + 0x50))(*(arg1 + 0x18),arg1 + 800);
    iVar4 = *(arg1 + 0x4a0) - *(arg1 + 0x49c);
    iVar2 = 0;
    if (-1 < iVar4) {
        iVar2 = iVar4;
    }
    if ((iVar1 < iVar2) || (iVar1 = iVar4, -1 < iVar4)) {
        if (0 < iVar1) {
            *(arg1 + 0x49c) = *(arg1 + 0x49c) + iVar1;
        }
    }
    else {
        iVar1 = 0;
    }
    *(arg1 + 0x48c) = in_stack_00000030 <= iVar1;
    uVar7 = uVar5;
    do {
        if (iVar1 < 1) {
            return in_stack_00000028;
        }
        if (0 < uVar5) {
            piVar8 = arg1 + 0x120;
            uVar6 = iVar1 << 2;
            uVar7 = uVar5;
            do {
                s2 = piVar8[0x40];
                n = *(arg1 + 0x498) - *(arg1 + 0x424) << 2;
                s = *piVar8 + *(arg1 + 0x424) * 4;
                if (uVar6 != 0) {
                    if (s == NULL) {
                        puVar3 = (*_sym.imp.api_ms_win_crt_runtime_l1_1_0.dll__errno)();
                        *puVar3 = 0x16;
                    }
                    else {
                        if ((s2 != NULL) && (uVar6 <= n)) {
                            sub.VCRUNTIME140.dll_memcpy(s,s2,uVar6);
                            goto code_r0x0001801fb4da;
                        }
                        sub.VCRUNTIME140.dll_memset(s,0,n);
                        if (s2 == NULL) {
                            puVar3 = (*_sym.imp.api_ms_win_crt_runtime_l1_1_0.dll__errno)();
                            *puVar3 = 0x16;
                        }
                        else {
                            if (uVar6 <= n) goto code_r0x0001801fb4da;
                            puVar3 = (*_sym.imp.api_ms_win_crt_runtime_l1_1_0.dll__errno)();
                            *puVar3 = 0x22;
                        }
                    }
                    (*_sym.imp.api_ms_win_crt_runtime_l1_1_0.dll__invalid_parameter_noinfo)();
                }
code_r0x0001801fb4da:
                piVar8 = piVar8 + 1;
                uVar7 = uVar7 - 1;
            } while (uVar7 != 0);
            uVar7 = arg3 & 0xffffffff;
        }
        *(arg1 + 0x424) = *(arg1 + 0x424) + iVar1;
        uVar6 = fcn.1801fb1a0(arg1,L" FlushWrk",arg2,uVar7 & 0xffffffff);
        in_stack_00000028 = uVar6;
        if (*(arg2 + 0x14) - in_stack_00000028 < 1) {
            return uVar6;
        }
        if (*(arg1 + 0x48c) == '\0') {
            return uVar6;
        }
        iVar1 = (**(**(arg1 + 0x18) + 0x50))(*(arg1 + 0x18),arg1 + 800);
        if (iVar1 < 0) {
            iVar1 = 0;
        }
        iVar4 = *(arg1 + 0x4a0) - *(arg1 + 0x49c);
        iVar2 = 0;
        if (-1 < iVar4) {
            iVar2 = iVar4;
        }
        if (iVar1 < iVar2) {
code_r0x0001801fb57a:
            if (0 < iVar1) {
                *(arg1 + 0x49c) = *(arg1 + 0x49c) + iVar1;
            }
        }
        else {
            if (-1 < iVar4) {
                iVar1 = iVar4;
                goto code_r0x0001801fb57a;
            }
            iVar1 = 0;
        }
        *(arg1 + 0x48c) = in_stack_00000030 <= iVar1;
    } while( true );
}

