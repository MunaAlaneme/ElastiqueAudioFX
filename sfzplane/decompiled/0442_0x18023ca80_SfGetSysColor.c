
uint64_t sym.sfzplane_x64.dll_SfGetSysColor(int64_t arg1,COLORREF crColor)

{
    uint32_t uVar1;
    ulong uVar2;
    code *pcVar3;
    uint64_t uVar4;
    char *arg2;
    uint in_register_00000014;
    uint64_t *puVar5;
    int64_t iVar6;
    
    arg2 = CONCAT44(in_register_00000014,crColor);
    if ((global.0x18032f44c & 2) == 0) goto code_r0x00018023ca17;
    if (global.0x180326560 != 0) goto code_r0x00018023ca62;
    if (global.0x18032f900 == 0) {
        uVar2 = (*_sym.imp.KERNEL32.dll_GetModuleHandleW)(0);
        arg2 = "SfApp_GetAppKernel";
        pcVar3 = (*_sym.imp.KERNEL32.dll_GetProcAddress)(uVar2);
        if ((pcVar3 != NULL) && (global.0x18032f900 = (*pcVar3)(), global.0x18032f900 != 0)) goto code_r0x00018023c9d5;
    }
    else {
code_r0x00018023c9d5:
        puVar5 = &global.0x180326550;
        iVar6 = 2;
        do {
            arg2 = puVar5[1];
            uVar4 = (*_sym.imp.KERNEL32.dll_GetProcAddress)(global.0x18032f900);
            *puVar5 = uVar4;
            puVar5 = puVar5 + 2;
            iVar6 = iVar6 + -1;
        } while (iVar6 != 0);
    }
    if (global.0x180326560 != 0) {
code_r0x00018023ca62:
    //WARNING: Could not recover jumptable at 0x00018023ca73. Too many branches
    //WARNING: Treating indirect jump as call
        uVar4 = (*global.0x180326560)(arg1 & 0xffffffffU);
        return uVar4;
    }
    global.0x18032f44c = global.0x18032f44c & 0xfffffffd;
code_r0x00018023ca17:
    uVar1 = sym.sfzplane_x64.dll_SfGetUIColorAbsolute(arg1 & 0xffffffffU,arg2);
    uVar4 = uVar1;
    if ((99 < arg1) && (arg1 < 0x104)) {
        uVar2 = (*_sym.imp.USER32.dll_GetDC)(0);
        uVar1 = (*_sym.imp.GDI32.dll_GetNearestColor)(uVar2,uVar4);
        uVar4 = uVar1;
        (*_sym.imp.USER32.dll_ReleaseDC)(0,uVar2);
    }
    return uVar4;
}

