
ulong sym.sfzplane_x64.dll_iff_ReadChunkHdr(ulong noname_0,int64_t arg1)

{
    uchar uVar1;
    uchar uVar2;
    int iVar3;
    uchar *puVar4;
    uchar *puVar5;
    int aiStackX_18 [4];
    
    iVar3 = sym.sfzplane_x64.dll_SfReadFile(noname_0,arg1,8,aiStackX_18,0);
    if ((iVar3 == 0) || (aiStackX_18[0] != 8)) {
        return 0x8004e008;
    }
    puVar4 = arg1;
    do {
        uVar1 = puVar4[3];
        puVar5 = puVar4 + 4;
        puVar4[3] = *puVar4;
        uVar2 = puVar4[2];
        puVar4[2] = puVar4[1];
        puVar4[1] = uVar2;
        *puVar4 = uVar1;
        puVar4 = puVar5;
    } while (puVar5 < arg1 + 8U);
    return 0;
}

