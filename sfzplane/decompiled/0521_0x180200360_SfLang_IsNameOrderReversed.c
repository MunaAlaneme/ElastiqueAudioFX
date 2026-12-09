
bool sym.sfzplane_x64.dll_SfLang_IsNameOrderReversed(int64_t arg1)

{
    int iVar1;
    
    iVar1 = 0;
    if (arg1 != 0) {
        iVar1 = *(arg1 + 0x268);
    }
    return iVar1 == 0x411;
}

