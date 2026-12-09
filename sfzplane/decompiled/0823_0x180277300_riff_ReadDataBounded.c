
ulong sym.sfzplane_x64.dll_riff_ReadDataBounded(int64_t arg1,ulong noname_1,uint64_t arg2,int64_t arg3)

{
    int iVar1;
    uint32_t uVar2;
    uint32_t uVar3;
    uint32_t uVar4;
    uint32_t auStackX_18 [4];
    ulong uStack_18;
    
    uVar4 = arg2;
    uVar3 = arg3;
    if (uVar4 <= arg3) {
        uVar3 = uVar4;
    }
    uVar2 = (uVar4 - uVar3) + 1;
    if ((arg3 & 1U) == 0) {
        uVar2 = uVar4 - uVar3;
    }
    iVar1 = sym.sfzplane_x64.dll_SfReadFile(arg1,noname_1,uVar3,auStackX_18,0);
    if ((iVar1 == 0) || (uVar3 != auStackX_18[0])) {
        return 0x8004e008;
    }
    if (uVar2 != 0) {
        uStack_18 = uVar2;
        (*_sym.imp.KERNEL32.dll_SetFilePointer)(arg1,uVar2,&uStack_18 + 4,1);
    }
    return 0;
}

