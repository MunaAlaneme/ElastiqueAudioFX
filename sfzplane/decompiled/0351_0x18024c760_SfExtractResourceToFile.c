
ulong sym.sfzplane_x64.dll_SfExtractResourceToFile(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    int iVar1;
    int iVar2;
    int64_t iVar3;
    int64_t iVar4;
    ulong uVar5;
    ulong in_stack_ffffffffffffffc8;
    uint uVar6;
    int aiStack_18 [4];
    
    uVar6 = in_stack_ffffffffffffffc8 >> 0x20;
    iVar3 = sym.sfzplane_x64.dll_SfFindResource(arg1,arg2,arg3);
    if (iVar3 == 0) {
        return 0x8004e00a;
    }
    iVar3 = sym.sfzplane_x64.dll_SfLoadResource(arg1,iVar3);
    if (iVar3 != 0) {
        iVar3 = (*_sym.imp.KERNEL32.dll_LockResource)(iVar3);
        iVar1 = sym.sfzplane_x64.dll_SfSizeofResource(arg1);
        if ((iVar3 != 0) && (iVar1 != 0)) {
            uVar5 = 0;
            iVar4 = (*_sym.imp.KERNEL32.dll_CreateFileW)(arg4,0xc0000000,1,0,CONCAT44(uVar6,4),0x80,0);
            if (0xfffffffffffffffd < iVar4 - 1U) {
                return 0x8004e007;
            }
            (*_sym.imp.KERNEL32.dll_GetLastError)();
            iVar2 = (*_sym.imp.KERNEL32.dll_WriteFile)(iVar4,iVar3,iVar1,aiStack_18,0);
            if ((iVar2 == 0) || (aiStack_18[0] != iVar1)) {
                uVar5 = 0x8004e009;
            }
            (*_sym.imp.KERNEL32.dll_SetEndOfFile)(iVar4);
            (*_sym.imp.KERNEL32.dll_CloseHandle)(iVar4);
            return uVar5;
        }
    }
    return 0x8000ffff;
}

