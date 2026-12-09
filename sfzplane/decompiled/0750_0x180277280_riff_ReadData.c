
ulong sym.sfzplane_x64.dll_riff_ReadData(int64_t arg1,ulong noname_1,size_t arg2)

{
    int iVar1;
    int iStackX_20;
    ulong uVar2;
    ulong uStack_18;
    
    uVar2 = 0;
    iVar1 = sym.sfzplane_x64.dll_SfReadFile();
    if ((iVar1 == 0) || (arg2 != iStackX_20)) {
        return 0x8004e008;
    }
    if ((arg2 & 1) != 0) {
        uStack_18 = 1;
        (*_sym.imp.KERNEL32.dll_SetFilePointer)(arg1,1,&uStack_18 + 4,1,uVar2);
    }
    return 0;
}

