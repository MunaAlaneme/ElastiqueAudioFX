
ulong sym.sfzplane_x64.dll_riff_ReadANSIString(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    uint32_t uVar1;
    int iVar2;
    int iVar3;
    char *pcVar4;
    uint32_t uVar5;
    uint64_t uVar6;
    int aiStackX_10 [2];
    ulong uVar7;
    int iStack_2c;
    
    uVar5 = arg3;
    if ((arg2 == 0) || (arg4 == 0)) {
        return 0x80070057;
    }
    uVar7 = 0;
    iVar3 = (*_sym.imp.KERNEL32.dll_SetFilePointer)(arg1,0,aiStackX_10 + -0x11,1);
    uVar1 = *arg4;
    uVar6 = arg3 & 0xffffffff;
    if (uVar1 < uVar5) {
        uVar6 = uVar1;
    }
    pcVar4 = (*_sym.imp.api_ms_win_crt_heap_l1_1_0.dll_calloc)(1,uVar6);
    if (pcVar4 == NULL) {
        uVar7 = 0x8007000e;
    }
    else {
        sym.sfzplane_x64.dll_SfReadFile(arg1,pcVar4,uVar6,aiStackX_10,0);
        if (uVar6 == aiStackX_10[0]) {
            pcVar4[uVar6 - 1] = '\0';
            if (*pcVar4 == '\0') {
                if (0 < uVar5) {
                    *arg2 = 0;
                }
            }
            else {
                (*_sym.imp.KERNEL32.dll_MultiByteToWideChar)(0,1,pcVar4,0xffffffff,arg2,uVar5,uVar7);
                *(arg2 + -2 + uVar5 * 2) = 0;
            }
            (*_sym.imp.api_ms_win_crt_heap_l1_1_0.dll_free)(pcVar4);
            iVar2 = uVar1 + iVar3 + 1;
            if ((*arg4 & 1) == 0) {
                iVar2 = uVar1 + iVar3;
            }
            (*_sym.imp.KERNEL32.dll_SetFilePointer)(arg1,iVar2,aiStackX_10 + -0x11,0);
            *arg4 = *arg4 + 1;
            uVar7 = 0;
        }
        else {
            (*_sym.imp.api_ms_win_crt_heap_l1_1_0.dll_free)(pcVar4);
            uVar7 = 0x8004e008;
        }
    }
    return uVar7;
}

