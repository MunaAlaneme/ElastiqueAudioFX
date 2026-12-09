
void fcn.1802a37d4(int64_t arg1)

{
    ulong uVar1;
    int64_t iVar2;
    int iVar3;
    ulong uStackX_8;
    uchar auStackX_10 [8];
    uchar auStackX_18 [16];
    
    (*_sym.imp.KERNEL32.dll_RtlCaptureContext)();
    uVar1 = *(arg1 + 0xf8);
    iVar3 = 0;
    do {
        iVar2 = (*_sym.imp.KERNEL32.dll_RtlLookupFunctionEntry)(uVar1,&uStackX_8,0);
        if (iVar2 == 0) {
            return;
        }
        (*_sym.imp.KERNEL32.dll_RtlVirtualUnwind)(0,uStackX_8,uVar1,iVar2,arg1,auStackX_18,auStackX_10,0);
        iVar3 = iVar3 + 1;
    } while (iVar3 < 2);
    return;
}

