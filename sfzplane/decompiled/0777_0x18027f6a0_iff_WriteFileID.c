
ulong sym.sfzplane_x64.dll_iff_WriteFileID(int64_t arg1,int64_t arg2,int64_t arg3)

{
    uchar uVar1;
    uchar uVar2;
    int *piVar3;
    int *piVar4;
    uchar uStackX_13;
    uint uStackX_18;
    int iStackX_20;
    uint uStackX_24;
    int iStack0000000000000028;
    
    iStackX_20 = 0x464f524d;
    uStackX_24 = arg3;
    piVar3 = &iStackX_20;
    do {
        uVar1 = *(piVar3 + 3);
        piVar4 = piVar3 + 1;
        uVar2 = *(piVar3 + 2);
        *(piVar3 + 3) = *piVar3;
        *(piVar3 + 2) = *(piVar3 + 1);
        *piVar3 = uVar1;
        *(piVar3 + 1) = uVar2;
        piVar3 = piVar4;
    } while (piVar4 < &iStack0000000000000028);
    (*_sym.imp.KERNEL32.dll_WriteFile)(arg1,&iStackX_20,8,&uStackX_18,0);
    if (uStackX_18 == 8) {
        uStackX_13 = arg2 >> 0x18;
        uStackX_18._2_1_ = arg2 >> 0x10;
        uStackX_18._1_1_ = arg2 >> 8;
        uVar1 = uStackX_18._1_1_;
        uStackX_18._0_2_ = CONCAT11(uStackX_18._2_1_,uStackX_13);
        uStackX_18 = CONCAT13(arg2,CONCAT12(uVar1,uStackX_18));
        (*_sym.imp.KERNEL32.dll_WriteFile)(arg1,&uStackX_18,4,&iStackX_20,0);
        if (iStackX_20 == 4) {
            return 0;
        }
    }
    return 0x8004e009;
}

