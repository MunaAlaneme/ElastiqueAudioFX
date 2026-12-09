
BOOL sub.KERNEL32.dll_IsProcessorFeaturePresent(DWORD ProcessorFeature)

{
    BOOL BVar1;
    
    //WARNING: Could not recover jumptable at 0x0001802c4882. Too many branches
    //WARNING: Treating indirect jump as call
    BVar1 = (*_sym.imp.KERNEL32.dll_IsProcessorFeaturePresent)();
    return BVar1;
}

