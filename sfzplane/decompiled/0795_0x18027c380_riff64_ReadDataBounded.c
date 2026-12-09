
ulong sym.sfzplane_x64.dll_riff64_ReadDataBounded(int64_t arg1,ulong noname_1,uint64_t arg2,int64_t arg3)

{
    int iVar1;
    int iVar2;
    uint32_t uVar3;
    uint32_t uVar4;
    uint32_t uVar5;
    uint32_t auStackX_18 [4];
    
    uVar5 = arg3;
    uVar4 = arg2;
    uVar3 = uVar5;
    if (uVar4 <= uVar5) {
        uVar3 = uVar4;
    }
    iVar2 = ((uVar5 & 7) - uVar3) + uVar4;
    iVar1 = sym.sfzplane_x64.dll_SfReadFile(arg1,noname_1,uVar3,auStackX_18,0);
    if ((iVar1 == 0) || (uVar3 != auStackX_18[0])) {
        return 0x8004e008;
    }
    if (iVar2 != 0) {
        (*_sym.imp.KERNEL32.dll_SetFilePointer)(arg1,iVar2,0,1);
    }
    return 0;
}

