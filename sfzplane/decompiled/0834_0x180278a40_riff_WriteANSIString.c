
ulong sym.sfzplane_x64.dll_riff_WriteANSIString(int64_t arg1,uint64_t arg2,int64_t arg3)

{
    int iVar1;
    int iVar2;
    uchar *puVar3;
    ulong uVar4;
    int64_t iVar5;
    uint32_t uVar6;
    uchar auStackX_10 [8];
    uint auStackX_20 [2];
    
    auStackX_20[0] = 0;
    if (arg2 == 0) {
        iVar5 = 0;
    }
    else {
        iVar5 = -1;
        do {
            iVar5 = iVar5 + 1;
        } while (*(arg2 + iVar5 * 2) != 0);
    }
    iVar1 = iVar5;
    uVar6 = iVar1 + 1;
    puVar3 = (*_sym.imp.api_ms_win_crt_heap_l1_1_0.dll_calloc)(1,uVar6);
    if (puVar3 == NULL) {
        return 0x8007000e;
    }
    if (*arg2 == 0) {
        *puVar3 = 0;
    }
    else {
        (*_sym.imp.KERNEL32.dll_WideCharToMultiByte)(0,0,arg2,0xffffffff,puVar3,uVar6,0,0);
    }
    puVar3[iVar1] = 0;
    iVar2 = (*_sym.imp.KERNEL32.dll_WriteFile)(arg1,puVar3,uVar6,auStackX_10,0);
    if (iVar2 == 0) {
        (*_sym.imp.api_ms_win_crt_heap_l1_1_0.dll_free)();
code_r0x000180278b0a:
        uVar4 = 0x8004e009;
    }
    else {
        (*_sym.imp.api_ms_win_crt_heap_l1_1_0.dll_free)(puVar3);
        if ((uVar6 & 1) != 0) {
            iVar2 = (*_sym.imp.KERNEL32.dll_WriteFile)(arg1,auStackX_20,1,auStackX_10,0);
            if (iVar2 == 0) goto code_r0x000180278b0a;
            uVar6 = iVar1 + 2;
        }
        *arg3 = uVar6;
        uVar4 = 0;
    }
    return uVar4;
}

