
uint32_t fcn.1802037c0(int64_t arg1,int64_t arg2,ushort wLanguage,int64_t arg4)

{
    int64_t iVar1;
    uint16_t *puVar2;
    uint32_t uVar3;
    uint64_t uVar4;
    uint16_t uVar5;
    unkbyte6 in_R8;
    uint32_t in_stack_00000028;
    
    iVar1 = (*_sym.imp.KERNEL32.dll_FindResourceExW)
                      (*(arg1 + 0x260),6,(arg2 >> 4) + 1,CONCAT62(in_R8,wLanguage) & 0xffffffff);
    if (iVar1 != 0) {
        iVar1 = (*_sym.imp.KERNEL32.dll_LoadResource)(*(arg1 + 0x260),iVar1);
        if (iVar1 != 0) {
            puVar2 = (*_sym.imp.KERNEL32.dll_LockResource)(iVar1);
            if (puVar2 != NULL) {
                if ((arg2 & 0xfU) != 0) {
                    uVar4 = arg2 & 0xf;
                    do {
                        puVar2 = puVar2 + *puVar2 + 1;
                        uVar4 = uVar4 - 1;
                    } while (uVar4 != 0);
                }
                uVar5 = *puVar2;
                uVar3 = in_stack_00000028;
                if (uVar5 + 1 < in_stack_00000028) {
                    uVar3 = uVar5 + 1;
                }
                if (0 < uVar3) {
                    (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)(arg4,uVar3,puVar2 + 1,0xffffffffffffffff);
                    uVar5 = *puVar2;
                }
                if (uVar5 < in_stack_00000028) {
                    in_stack_00000028 = uVar5;
                }
                if (uVar5 != 0) {
                    return in_stack_00000028;
                }
            }
        }
    }
    return 0;
}

