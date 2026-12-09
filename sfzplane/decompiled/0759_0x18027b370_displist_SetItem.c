
ulong sym.sfzplane_x64.dll_displist_SetItem(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    int *piVar1;
    ulong uVar2;
    void *s1;
    int *piVar3;
    int64_t iVar4;
    int iVar5;
    uint64_t n;
    
    n = arg3 & 0xffffffff;
    if (arg1 != 0) {
        iVar5 = 0;
        if (0 < *arg1) {
            piVar3 = *(arg1 + 8);
            iVar4 = 0;
            piVar1 = piVar3;
            do {
                if (*piVar1 == arg2) {
                    if ((arg4 == 0) || (arg3 == 0)) {
                        iVar4 = iVar5;
                        if (*(piVar3 + iVar4 * 4 + 2) != 0) {
                            uVar2 = (*_sym.imp.KERNEL32.dll_GlobalHandle)(*(piVar3 + iVar4 * 4 + 2));
                            (*_sym.imp.KERNEL32.dll_GlobalUnlock)(uVar2);
                            uVar2 = (*_sym.imp.KERNEL32.dll_GlobalHandle)(*(*(arg1 + 8) + 8 + iVar4 * 0x10));
                            (*_sym.imp.KERNEL32.dll_GlobalFree)(uVar2);
                            piVar3 = *(arg1 + 8);
                        }
                        (piVar3 + iVar4 * 4 + 2)[0] = 0;
                        (piVar3 + iVar4 * 4 + 2)[1] = 0;
                        *(*(arg1 + 8) + 4 + iVar4 * 0x10) = 0;
                        return 0;
                    }
                    iVar4 = iVar5;
                    if (*(piVar3 + iVar4 * 4 + 2) == 0) {
                        uVar2 = (*_sym.imp.KERNEL32.dll_GlobalAlloc)(0x42,n);
                    }
                    else {
                        uVar2 = (*_sym.imp.KERNEL32.dll_GlobalHandle)();
                        (*_sym.imp.KERNEL32.dll_GlobalUnlock)(uVar2);
                        uVar2 = (*_sym.imp.KERNEL32.dll_GlobalHandle)(*(*(arg1 + 8) + 8 + iVar4 * 0x10));
                        uVar2 = (*_sym.imp.KERNEL32.dll_GlobalReAlloc)(uVar2,n,0x42);
                    }
                    s1 = (*_sym.imp.KERNEL32.dll_GlobalLock)(uVar2);
                    if (s1 == NULL) {
                        return 0xffffffff;
                    }
                    sub.VCRUNTIME140.dll_memcpy(s1,arg4,n);
                    *(*(arg1 + 8) + 8 + iVar4 * 0x10) = s1;
                    *(*(arg1 + 8) + 4 + iVar4 * 0x10) = arg3;
                    return 0;
                }
                iVar5 = iVar5 + 1;
                iVar4 = iVar4 + 1;
                piVar1 = piVar1 + 4;
            } while (iVar4 < *arg1);
        }
    }
    return 0xffffffff;
}

