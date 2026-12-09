
ulong sym.sfzplane_x64.dll_SfLang_ChangeLangInst(int64_t arg1,int64_t arg2)

{
    uint64_t uVar1;
    
    uVar1 = global.0x18032f470;
    if ((global.0x18032f470 == 0) || (arg1 == 0)) {
        return 0;
    }
    if (arg2 != 0) {
        *(arg1 + 0x260) = arg2;
        *(uVar1 + 0x260) = arg2;
    }
    return 1;
}

