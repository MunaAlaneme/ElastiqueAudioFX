
ulong fcn.1801fe73c(int64_t arg1,uint64_t arg2)

{
    ulong *puVar1;
    uint64_t uVar2;
    code *pcVar3;
    int64_t iVar4;
    ulong uVar5;
    int iVar6;
    int iVar7;
    
    iVar6 = *(arg1 + 0xc);
    iVar7 = *(arg1 + 8);
    if (iVar7 == iVar6) {
        uVar2 = *arg1;
        if ((uVar2 <= arg2) && (arg2 < uVar2 + iVar6 * 8)) {
            fcn.1801fe87c(0x80004005);
            pcVar3 = swi(3);
            uVar5 = (*pcVar3)();
            return uVar5;
        }
        if (iVar6 == 0) {
            iVar6 = 1;
code_r0x0001801fe782:
            if (iVar6 < 0x10000000) {
                iVar4 = sub.api_ms_win_crt_heap_l1_1_0.dll__recalloc(uVar2,iVar6,8);
                if (iVar4 != 0) {
                    iVar7 = *(arg1 + 8);
                    *(arg1 + 0xc) = iVar6;
                    *arg1 = iVar4;
                    goto code_r0x0001801fe7ab;
                }
            }
        }
        else {
            iVar6 = iVar7 * 2;
            if (-1 < iVar6) goto code_r0x0001801fe782;
        }
        uVar5 = 0;
    }
    else {
code_r0x0001801fe7ab:
        puVar1 = *arg1 + iVar7 * 8;
        if (puVar1 != NULL) {
            *puVar1 = *arg2;
            iVar7 = *(arg1 + 8);
        }
        uVar5 = 1;
        *(arg1 + 8) = iVar7 + 1;
    }
    return uVar5;
}

