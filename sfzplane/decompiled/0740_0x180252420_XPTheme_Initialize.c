
ulong sym.sfzplane_x64.dll_XPTheme_Initialize(int64_t arg1,int64_t arg2,int64_t arg3)

{
    uint32_t uVar1;
    int iVar2;
    int64_t iVar3;
    uint uVar4;
    
    iVar2 = *(arg1 + 4);
    uVar4 = 1;
    sub.VCRUNTIME140.dll_memset(arg1,0,0x210);
    iVar3 = fcn.1802070a0(0x1802d1350);
    *(arg1 + 0x90) = iVar3;
    if (iVar3 == 0) {
        return 1;
    }
    iVar3 = (*_sym.imp.KERNEL32.dll_GetProcAddress)(iVar3);
    *(arg1 + 0x98) = iVar3;
    if (iVar3 == 0) {
code_r0x000180252b7d:
        if (global.0x18033d330 != 0) {
            if (*(arg1 + 0x90) != 0) {
                (*_sym.imp.KERNEL32.dll_FreeLibrary)();
            }
            sub.VCRUNTIME140.dll_memset(arg1,0,0x210);
        }
        global.0x18033d330 = 0;
        return 0x8000ffff;
    }
    iVar3 = (*_sym.imp.KERNEL32.dll_GetProcAddress)(*(arg1 + 0x90));
    *(arg1 + 0xa0) = iVar3;
    if (iVar3 == 0) goto code_r0x000180252b7d;
    iVar3 = (*_sym.imp.KERNEL32.dll_GetProcAddress)(*(arg1 + 0x90));
    *(arg1 + 0xa8) = iVar3;
    if (iVar3 == 0) goto code_r0x000180252b7d;
    iVar3 = (*_sym.imp.KERNEL32.dll_GetProcAddress)(*(arg1 + 0x90));
    *(arg1 + 0xb0) = iVar3;
    if (iVar3 == 0) goto code_r0x000180252b7d;
    iVar3 = (*_sym.imp.KERNEL32.dll_GetProcAddress)(*(arg1 + 0x90));
    *(arg1 + 0xb8) = iVar3;
    if (iVar3 == 0) goto code_r0x000180252b7d;
    iVar3 = (*_sym.imp.KERNEL32.dll_GetProcAddress)(*(arg1 + 0x90));
    *(arg1 + 0xc0) = iVar3;
    if (iVar3 == 0) goto code_r0x000180252b7d;
    iVar3 = (*_sym.imp.KERNEL32.dll_GetProcAddress)(*(arg1 + 0x90));
    *(arg1 + 200) = iVar3;
    if (iVar3 == 0) goto code_r0x000180252b7d;
    iVar3 = (*_sym.imp.KERNEL32.dll_GetProcAddress)(*(arg1 + 0x90));
    *(arg1 + 0xd0) = iVar3;
    if (iVar3 == 0) goto code_r0x000180252b7d;
    iVar3 = (*_sym.imp.KERNEL32.dll_GetProcAddress)(*(arg1 + 0x90));
    *(arg1 + 0xd8) = iVar3;
    if (iVar3 == 0) goto code_r0x000180252b7d;
    iVar3 = (*_sym.imp.KERNEL32.dll_GetProcAddress)(*(arg1 + 0x90));
    *(arg1 + 0xe0) = iVar3;
    if (iVar3 == 0) goto code_r0x000180252b7d;
    iVar3 = (*_sym.imp.KERNEL32.dll_GetProcAddress)(*(arg1 + 0x90));
    *(arg1 + 0xe8) = iVar3;
    if (iVar3 == 0) goto code_r0x000180252b7d;
    iVar3 = (*_sym.imp.KERNEL32.dll_GetProcAddress)(*(arg1 + 0x90));
    *(arg1 + 0xf0) = iVar3;
    if (iVar3 == 0) goto code_r0x000180252b7d;
    iVar3 = (*_sym.imp.KERNEL32.dll_GetProcAddress)(*(arg1 + 0x90));
    *(arg1 + 0xf8) = iVar3;
    if (iVar3 == 0) goto code_r0x000180252b7d;
    iVar3 = (*_sym.imp.KERNEL32.dll_GetProcAddress)(*(arg1 + 0x90));
    *(arg1 + 0x100) = iVar3;
    if (iVar3 == 0) goto code_r0x000180252b7d;
    iVar3 = (*_sym.imp.KERNEL32.dll_GetProcAddress)(*(arg1 + 0x90));
    *(arg1 + 0x108) = iVar3;
    if (iVar3 == 0) goto code_r0x000180252b7d;
    iVar3 = (*_sym.imp.KERNEL32.dll_GetProcAddress)(*(arg1 + 0x90));
    *(arg1 + 0x110) = iVar3;
    if (iVar3 == 0) goto code_r0x000180252b7d;
    iVar3 = (*_sym.imp.KERNEL32.dll_GetProcAddress)(*(arg1 + 0x90));
    *(arg1 + 0x118) = iVar3;
    if (iVar3 == 0) goto code_r0x000180252b7d;
    iVar3 = (*_sym.imp.KERNEL32.dll_GetProcAddress)(*(arg1 + 0x90));
    *(arg1 + 0x120) = iVar3;
    if (iVar3 == 0) goto code_r0x000180252b7d;
    iVar3 = (*_sym.imp.KERNEL32.dll_GetProcAddress)(*(arg1 + 0x90));
    *(arg1 + 0x128) = iVar3;
    if (iVar3 == 0) goto code_r0x000180252b7d;
    iVar3 = (*_sym.imp.KERNEL32.dll_GetProcAddress)(*(arg1 + 0x90));
    *(arg1 + 0x130) = iVar3;
    if (iVar3 == 0) goto code_r0x000180252b7d;
    iVar3 = (*_sym.imp.KERNEL32.dll_GetProcAddress)(*(arg1 + 0x90));
    *(arg1 + 0x138) = iVar3;
    if (iVar3 == 0) goto code_r0x000180252b7d;
    iVar3 = (*_sym.imp.KERNEL32.dll_GetProcAddress)(*(arg1 + 0x90));
    *(arg1 + 0x140) = iVar3;
    if (iVar3 == 0) goto code_r0x000180252b7d;
    iVar3 = (*_sym.imp.KERNEL32.dll_GetProcAddress)(*(arg1 + 0x90));
    *(arg1 + 0x148) = iVar3;
    if (iVar3 == 0) goto code_r0x000180252b7d;
    iVar3 = (*_sym.imp.KERNEL32.dll_GetProcAddress)(*(arg1 + 0x90));
    *(arg1 + 0x150) = iVar3;
    if (iVar3 == 0) goto code_r0x000180252b7d;
    iVar3 = (*_sym.imp.KERNEL32.dll_GetProcAddress)(*(arg1 + 0x90));
    *(arg1 + 0x158) = iVar3;
    if (iVar3 == 0) goto code_r0x000180252b7d;
    iVar3 = (*_sym.imp.KERNEL32.dll_GetProcAddress)(*(arg1 + 0x90));
    *(arg1 + 0x160) = iVar3;
    if (iVar3 == 0) goto code_r0x000180252b7d;
    iVar3 = (*_sym.imp.KERNEL32.dll_GetProcAddress)(*(arg1 + 0x90));
    *(arg1 + 0x168) = iVar3;
    if (iVar3 == 0) goto code_r0x000180252b7d;
    iVar3 = (*_sym.imp.KERNEL32.dll_GetProcAddress)(*(arg1 + 0x90));
    *(arg1 + 0x170) = iVar3;
    if (iVar3 == 0) goto code_r0x000180252b7d;
    iVar3 = (*_sym.imp.KERNEL32.dll_GetProcAddress)(*(arg1 + 0x90));
    *(arg1 + 0x178) = iVar3;
    if (iVar3 == 0) goto code_r0x000180252b7d;
    iVar3 = (*_sym.imp.KERNEL32.dll_GetProcAddress)(*(arg1 + 0x90));
    *(arg1 + 0x180) = iVar3;
    if (iVar3 == 0) goto code_r0x000180252b7d;
    iVar3 = (*_sym.imp.KERNEL32.dll_GetProcAddress)(*(arg1 + 0x90));
    *(arg1 + 0x188) = iVar3;
    if (iVar3 == 0) goto code_r0x000180252b7d;
    iVar3 = (*_sym.imp.KERNEL32.dll_GetProcAddress)(*(arg1 + 0x90));
    *(arg1 + 400) = iVar3;
    if (iVar3 == 0) goto code_r0x000180252b7d;
    iVar3 = (*_sym.imp.KERNEL32.dll_GetProcAddress)(*(arg1 + 0x90));
    *(arg1 + 0x198) = iVar3;
    if (iVar3 == 0) goto code_r0x000180252b7d;
    iVar3 = (*_sym.imp.KERNEL32.dll_GetProcAddress)(*(arg1 + 0x90));
    *(arg1 + 0x1a0) = iVar3;
    if (iVar3 == 0) goto code_r0x000180252b7d;
    iVar3 = (*_sym.imp.KERNEL32.dll_GetProcAddress)(*(arg1 + 0x90));
    *(arg1 + 0x1a8) = iVar3;
    if (iVar3 == 0) goto code_r0x000180252b7d;
    iVar3 = (*_sym.imp.KERNEL32.dll_GetProcAddress)(*(arg1 + 0x90));
    *(arg1 + 0x1b0) = iVar3;
    if (iVar3 == 0) goto code_r0x000180252b7d;
    iVar3 = (*_sym.imp.KERNEL32.dll_GetProcAddress)(*(arg1 + 0x90));
    *(arg1 + 0x1b8) = iVar3;
    if (iVar3 == 0) goto code_r0x000180252b7d;
    iVar3 = (*_sym.imp.KERNEL32.dll_GetProcAddress)(*(arg1 + 0x90));
    *(arg1 + 0x1c0) = iVar3;
    if (iVar3 == 0) goto code_r0x000180252b7d;
    iVar3 = (*_sym.imp.KERNEL32.dll_GetProcAddress)(*(arg1 + 0x90));
    *(arg1 + 0x1c8) = iVar3;
    if (iVar3 == 0) goto code_r0x000180252b7d;
    iVar3 = (*_sym.imp.KERNEL32.dll_GetProcAddress)(*(arg1 + 0x90));
    *(arg1 + 0x1d0) = iVar3;
    if (iVar3 == 0) goto code_r0x000180252b7d;
    iVar3 = (*_sym.imp.KERNEL32.dll_GetProcAddress)(*(arg1 + 0x90));
    *(arg1 + 0x1d8) = iVar3;
    if (iVar3 == 0) goto code_r0x000180252b7d;
    iVar3 = (*_sym.imp.KERNEL32.dll_GetProcAddress)(*(arg1 + 0x90));
    *(arg1 + 0x1e0) = iVar3;
    if (iVar3 == 0) goto code_r0x000180252b7d;
    iVar3 = (*_sym.imp.KERNEL32.dll_GetProcAddress)(*(arg1 + 0x90));
    *(arg1 + 0x1e8) = iVar3;
    if (iVar3 == 0) goto code_r0x000180252b7d;
    iVar3 = (*_sym.imp.KERNEL32.dll_GetProcAddress)(*(arg1 + 0x90));
    *(arg1 + 0x1f0) = iVar3;
    if (iVar3 == 0) goto code_r0x000180252b7d;
    iVar3 = (*_sym.imp.KERNEL32.dll_GetProcAddress)(*(arg1 + 0x90));
    *(arg1 + 0x1f8) = iVar3;
    if (iVar3 == 0) goto code_r0x000180252b7d;
    iVar3 = (*_sym.imp.KERNEL32.dll_GetProcAddress)(*(arg1 + 0x90));
    *(arg1 + 0x200) = iVar3;
    if (iVar3 == 0) goto code_r0x000180252b7d;
    iVar3 = (*_sym.imp.KERNEL32.dll_GetProcAddress)(*(arg1 + 0x90));
    *(arg1 + 0x208) = iVar3;
    if (iVar3 == 0) goto code_r0x000180252b7d;
    uVar1 = (**(arg1 + 0x1e0))();
    if (arg3 == 0) {
        *(arg1 + 4) = iVar2;
        if (iVar2 == 0) {
            (**(arg1 + 0x1e8))(0);
        }
        else {
            iVar2 = (**(arg1 + 0x1b8))();
            if (iVar2 != 0) {
                (**(arg1 + 0x1e8))(7);
                *arg1 = 1;
                goto code_r0x000180252b62;
            }
        }
    }
    else {
        *(arg1 + 4) = uVar1 != 0;
        iVar2 = (**(arg1 + 0x1b8))();
        if ((iVar2 == 0) || ((uVar1 & 2) == 0)) {
            uVar4 = 0;
        }
        *arg1 = uVar4;
    }
    if (*arg1 == 0) {
        global.0x18033d330 = arg1;
        return 0;
    }
code_r0x000180252b62:
    fcn.180254670(arg1,arg2);
    global.0x18033d330 = arg1;
    return 0;
}

