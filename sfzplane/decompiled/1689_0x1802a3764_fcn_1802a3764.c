
void fcn.1802a3764(int64_t arg1)

{
    ulong uVar1;
    int64_t iVar2;
    ulong uStackX_8;
    uchar auStackX_10 [8];
    uchar auStackX_18 [8];
    
    (*_sym.imp.KERNEL32.dll_RtlCaptureContext)();
    uVar1 = *(arg1 + 0xf8);
    iVar2 = (*_sym.imp.KERNEL32.dll_RtlLookupFunctionEntry)(uVar1,&uStackX_8,0);
    if (iVar2 != 0) {
        (*_sym.imp.KERNEL32.dll_RtlVirtualUnwind)(0,uStackX_8,uVar1,iVar2,arg1,auStackX_18,auStackX_10,0);
    }
    return;
}

