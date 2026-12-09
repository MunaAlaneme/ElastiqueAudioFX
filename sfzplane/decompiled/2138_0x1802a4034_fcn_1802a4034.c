
void fcn.1802a4034(int64_t arg1)

{
    code *pcVar1;
    BOOL BVar2;
    int iVar3;
    int iVar4;
    unkbyte7 extraout_RAX;
    int64_t iVar5;
    uchar *puVar6;
    ulong unaff_retaddr;
    ulong uStackX_10;
    uchar auStackX_18 [8];
    uchar auStackX_20 [8];
    int64_t var_88h;
    int ControlPc;
    int64_t var_4c8h;
    int ImageBase;
    ULONG var_4e0h;
    ULONG HandlerType;
    uchar auStack_5c8 [8];
    uchar auStack_5c0 [232];
    uchar auStack_4d8 [152];
    uchar *puStack_440;
    ulong uStack_3e0;
    int ContextRecord;
    
    BVar2 = sub.KERNEL32.dll_IsProcessorFeaturePresent(0x17);
    puVar6 = auStack_5c8;
    if (CONCAT71(extraout_RAX,BVar2) != 0) {
        pcVar1 = swi(0x29);
        (*pcVar1)(arg1 & 0xffffffff);
        puVar6 = auStack_5c0;
    }
    *(puVar6 + -8) = 0x1802a4067;
    fcn.1802a402c(3);
    *(puVar6 + -8) = 0x1802a4078;
    sub.VCRUNTIME140.dll_memset(auStack_4d8,0,0x4d0);
    *(puVar6 + -8) = 0x1802a4082;
    (*_sym.imp.KERNEL32.dll_RtlCaptureContext)(auStack_4d8);
    *(puVar6 + -8) = 0x1802a409c;
    iVar5 = (*_sym.imp.KERNEL32.dll_RtlLookupFunctionEntry)(uStack_3e0,&uStackX_10,0);
    if (iVar5 != 0) {
        *(puVar6 + 0x38) = 0;
        *(puVar6 + 0x30) = auStackX_18;
        *(puVar6 + 0x28) = auStackX_20;
        *(puVar6 + 0x20) = auStack_4d8;
        *(puVar6 + -8) = 0x1802a40dd;
        (*_sym.imp.KERNEL32.dll_RtlVirtualUnwind)(0,uStackX_10,uStack_3e0,iVar5);
    }
    puStack_440 = auStackX_18 + -0x10;
    *(puVar6 + -8) = 0x1802a410f;
    sub.VCRUNTIME140.dll_memset(puVar6 + 0x50,0,0x98);
    *(puVar6 + 0x60) = unaff_retaddr;
    *(puVar6 + 0x50) = 0x40000015;
    *(puVar6 + 0x54) = 1;
    *(puVar6 + -8) = 0x1802a4131;
    iVar3 = (*_sym.imp.KERNEL32.dll_IsDebuggerPresent)();
    *(puVar6 + 0x40) = puVar6 + 0x50;
    *(puVar6 + 0x48) = auStack_4d8;
    *(puVar6 + -8) = 0x1802a4152;
    (*_sym.imp.KERNEL32.dll_SetUnhandledExceptionFilter)(0);
    *(puVar6 + -8) = 0x1802a415d;
    iVar4 = (*_sym.imp.KERNEL32.dll_UnhandledExceptionFilter)(puVar6 + 0x40);
    if ((iVar4 == 0) && (iVar3 != 1)) {
        *(puVar6 + -8) = 0x1802a416d;
        fcn.1802a402c(3);
    }
    return;
}

