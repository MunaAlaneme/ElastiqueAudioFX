
ulong fcn.1801fe990(int64_t arg1,uint64_t arg2)

{
    void *s1;
    code *pcVar1;
    uint *puVar2;
    ulong uVar3;
    int iVar4;
    int iVar5;
    uint64_t n;
    
    iVar4 = arg2;
    if ((iVar4 < 0) || (iVar5 = *(arg1 + 8), iVar5 <= iVar4)) {
        return 0;
    }
    if (iVar4 != iVar5 + -1) {
        n = (iVar5 - iVar4) + -1 << 3;
        s1 = *arg1 + iVar4 * 8;
        if (n != 0) {
            if ((s1 == NULL) || (s1 + 8 == NULL)) {
                puVar2 = sub.api_ms_win_crt_runtime_l1_1_0.dll__errno();
                *puVar2 = 0x16;
            }
            else {
                if (n <= iVar5 - iVar4 << 3) {
                    sub.VCRUNTIME140.dll_memmove(s1,s1 + 8,n);
                    iVar5 = *(arg1 + 8);
                    goto code_r0x0001801fea01;
                }
                puVar2 = sub.api_ms_win_crt_runtime_l1_1_0.dll__errno();
                *puVar2 = 0x22;
            }
            sub.api_ms_win_crt_runtime_l1_1_0.dll__invalid_parameter_noinfo();
            fcn.1801fe87c(0x80070057);
            pcVar1 = swi(3);
            uVar3 = (*pcVar1)();
            return uVar3;
        }
    }
code_r0x0001801fea01:
    *(arg1 + 8) = iVar5 + -1;
    return 1;
}

