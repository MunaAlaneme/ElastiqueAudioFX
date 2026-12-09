
uint64_t fcn.1802416a0(uint64_t arg1,uint64_t arg2)

{
    uint32_t uVar1;
    uint32_t uVar2;
    ulong uVar3;
    code *pcVar4;
    uint64_t uVar5;
    uint64_t uVar6;
    uint32_t *puVar7;
    uint32_t uVar8;
    char *pcVar9;
    uint64_t *puVar10;
    int64_t iVar11;
    
    uVar1 = arg1;
    uVar8 = arg2;
    if ((uVar1 >> 0x1d & 1) != 0) {
        uVar2 = 0;
        puVar7 = 0x1803264c0;
        do {
            if (uVar8 == *puVar7) {
                if ((uVar1 >> 0x1c & 1) == 0) {
                    return *(uVar2 * 0xc + 0x1803264c4);
                }
                return *(uVar2 * 0xc + 0x1803264c8);
            }
            uVar2 = uVar2 + 1;
            puVar7 = puVar7 + 3;
        } while (uVar2 < 0xc);
        uVar6 = 0xff00;
        if ((uVar1 >> 0x1c & 1) != 0) {
            uVar6 = 0xffff;
        }
        return uVar6;
    }
    uVar6 = arg2 & 0xffffffff;
    if ((uVar1 >> 0x1c & 1) == 0) {
    //WARNING: Could not recover jumptable at 0x0001802416b6. Too many branches
    //WARNING: Treating indirect jump as call
        uVar6 = (*_sym.imp.USER32.dll_GetSysColor)();
        return uVar6;
    }
    if ((global.0x18032f44c & 2) == 0) goto code_r0x00018023ca17;
    if (global.0x180326560 != 0) goto code_r0x00018023ca62;
    if (global.0x18032f900 == 0) {
        uVar3 = (*_sym.imp.KERNEL32.dll_GetModuleHandleW)(0);
        pcVar9 = "SfApp_GetAppKernel";
        pcVar4 = (*_sym.imp.KERNEL32.dll_GetProcAddress)(uVar3);
        if ((pcVar4 != NULL) && (global.0x18032f900 = (*pcVar4)(), global.0x18032f900 != 0)) goto code_r0x00018023c9d5;
    }
    else {
code_r0x00018023c9d5:
        puVar10 = &global.0x180326550;
        iVar11 = 2;
        do {
            pcVar9 = puVar10[1];
            uVar5 = (*_sym.imp.KERNEL32.dll_GetProcAddress)(global.0x18032f900);
            *puVar10 = uVar5;
            puVar10 = puVar10 + 2;
            iVar11 = iVar11 + -1;
        } while (iVar11 != 0);
    }
    if (global.0x180326560 != 0) {
code_r0x00018023ca62:
    //WARNING: Could not recover jumptable at 0x00018023ca73. Too many branches
    //WARNING: Treating indirect jump as call
        uVar6 = (*global.0x180326560)(uVar6);
        return uVar6;
    }
    global.0x18032f44c = global.0x18032f44c & 0xfffffffd;
    arg2 = pcVar9;
code_r0x00018023ca17:
    uVar1 = sym.sfzplane_x64.dll_SfGetUIColorAbsolute(uVar6,arg2);
    uVar6 = uVar1;
    if ((99 < uVar8) && (uVar8 < 0x104)) {
        uVar3 = (*_sym.imp.USER32.dll_GetDC)(0);
        uVar1 = (*_sym.imp.GDI32.dll_GetNearestColor)(uVar3,uVar6);
        uVar6 = uVar1;
        (*_sym.imp.USER32.dll_ReleaseDC)(0,uVar3);
    }
    return uVar6;
}

