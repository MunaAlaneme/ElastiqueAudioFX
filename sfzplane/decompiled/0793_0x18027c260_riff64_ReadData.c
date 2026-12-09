
ulong sym.sfzplane_x64.dll_riff64_ReadData(int64_t arg1,ulong noname_1,size_t arg2)

{
    int iVar1;
    uint32_t uStackX_18;
    ulong uVar2;
    
    uVar2 = 0;
    iVar1 = sym.sfzplane_x64.dll_SfReadFile();
    if ((iVar1 == 0) || (arg2 != uStackX_18)) {
        return 0x8004e008;
    }
    if ((arg2 & 7) != 0) {
        (*_sym.imp.KERNEL32.dll_SetFilePointer)(arg1,8 - (arg2 & 7),0,1,uVar2);
    }
    return 0;
}

