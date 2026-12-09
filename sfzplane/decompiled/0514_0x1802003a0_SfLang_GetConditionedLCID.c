
void sym.sfzplane_x64.dll_SfLang_GetConditionedLCID(int64_t arg1,uint64_t arg2)

{
    uint32_t uStack_18;
    
    uStack_18 = 0;
    if (arg2 != 0) {
        uStack_18 = *(arg2 + 0x280);
    }
    sym.sfzplane_x64.dll_SfLang_GetConditionedLCIDForVersion(arg1 & 0xffffffff,uStack_18);
    return;
}

