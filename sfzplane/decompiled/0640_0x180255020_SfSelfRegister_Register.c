
uint64_t sym.sfzplane_x64.dll_SfSelfRegister_Register(int64_t arg1,int64_t arg2)

{
    uint32_t uVar1;
    uint64_t uVar2;
    uint64_t uVar3;
    code *pcVar4;
    ulong uVar5;
    
    uVar2 = sym.sfzplane_x64.dll_SfSelfRegister_IsSupported(arg1);
    if (uVar2 == 0) {
        uVar1 = (*_sym.imp.KERNEL32.dll_SetErrorMode)(0x8001);
        (*_sym.imp.KERNEL32.dll_SetErrorMode)(uVar1 | 0x8001);
        uVar3 = fcn.180255750(arg1,0,8);
        if (uVar3 < 0x20) {
            return 0x80004005;
        }
        uVar5 = 0x1802d1b10;
        if (arg2 != 0) {
            uVar5 = 0x1802d1af8;
        }
        pcVar4 = (*_sym.imp.KERNEL32.dll_GetProcAddress)(uVar3,uVar5);
        if (pcVar4 == NULL) {
            uVar2 = 0x80004001;
        }
        else {
            uVar1 = (*pcVar4)();
            uVar2 = uVar1;
        }
        (*_sym.imp.KERNEL32.dll_FreeLibrary)(uVar3);
    }
    return uVar2;
}

