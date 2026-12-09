
uint64_t fcn.18024cf00(void)

{
    ulong uVar1;
    int64_t *piVar2;
    HCURSOR *pHVar3;
    int64_t iVar4;
    uint64_t uVar5;
    uint64_t uVar6;
    
    uVar1 = sym.sfzplane_x64.dll_SfLoadCursor(0,0x7f00);
    (*_sym.imp.USER32.dll_SetCursor)(uVar1);
    piVar2 = 0x180331a18;
    iVar4 = 0x3a;
    do {
        if (*piVar2 != 0) {
            (*_sym.imp.USER32.dll_DestroyCursor)();
            *piVar2 = 0;
        }
        piVar2 = piVar2 + 1;
        iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
    pHVar3 = &global.0x180331be8;
    uVar6 = 0x32;
    do {
        uVar5 = uVar6;
        if (*pHVar3 != 0) {
            (*_sym.imp.USER32.dll_DestroyCursor)();
            *pHVar3 = 0;
        }
        pHVar3 = pHVar3 + 1;
        uVar6 = uVar5 - 1;
    } while (uVar6 != 0);
    return uVar5 & 0xffffffff;
}

