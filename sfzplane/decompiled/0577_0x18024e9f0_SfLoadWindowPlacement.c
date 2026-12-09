
bool sym.sfzplane_x64.dll_SfLoadWindowPlacement(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    int iVar1;
    int iVar2;
    int iVar3;
    bool bVar4;
    
    iVar1 = sym.sfzplane_x64.dll_SfGetMetricBinary(arg1,arg2,arg4,0x2c);
    bVar4 = iVar1 != 0x2c;
    if (arg3 == 2) {
        if (((iVar1 == 0x2c) && (*(arg4 + 0x14) < 0)) && (*(arg4 + 0x18) < 0)) {
            return false;
        }
        *(arg4 + 0x1c) = 0;
        *(arg4 + 0x24) = 0;
        *arg4 = 0x2c;
        *(arg4 + 8) = 1;
        *(arg4 + 0xc) = 0xffffffffffffffff;
        *(arg4 + 0x14) = 0xffffffffffffffff;
        (*_sym.imp.USER32.dll_SystemParametersInfoW)(0x30,0,arg4 + 0x1c);
        iVar1 = *(arg4 + 0x28) - *(arg4 + 0x20);
        iVar2 = *(arg4 + 0x24) - *(arg4 + 0x1c);
        iVar3 = (iVar1 >> 0x1f & 0xfU) + iVar1 >> 4;
        *(arg4 + 0x20) = *(arg4 + 0x20) + iVar3;
        iVar1 = iVar2 + (iVar2 >> 0x1f & 0xfU) >> 4;
        *(arg4 + 0x24) = *(arg4 + 0x24) - iVar1;
        *(arg4 + 0x28) = *(arg4 + 0x28) - iVar3;
        bVar4 = true;
        *(arg4 + 0x1c) = *(arg4 + 0x1c) + iVar1;
    }
    return bVar4;
}

