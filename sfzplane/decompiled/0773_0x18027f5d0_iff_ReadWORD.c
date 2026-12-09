
ulong sym.sfzplane_x64.dll_iff_ReadWORD(ulong noname_0,int64_t arg1)

{
    uchar uVar1;
    int iVar2;
    uchar *puVar3;
    uchar *puVar4;
    int aiStackX_18 [4];
    
    iVar2 = sym.sfzplane_x64.dll_SfReadFile(noname_0,arg1,2,aiStackX_18,0);
    if ((iVar2 == 0) || (aiStackX_18[0] != 2)) {
        return 0x8004e008;
    }
    puVar3 = arg1;
    do {
        uVar1 = puVar3[1];
        puVar4 = puVar3 + 2;
        puVar3[1] = *puVar3;
        *puVar3 = uVar1;
        puVar3 = puVar4;
    } while (puVar4 < arg1 + 2U);
    return 0;
}

