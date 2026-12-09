
ulong sym.sfzplane_x64.dll_XPTheme_Handle_WM_THEMECHANGED(int64_t arg1,int64_t arg2)

{
    uint32_t uVar1;
    int iVar2;
    int64_t *piVar3;
    int64_t iVar4;
    
    if ((arg1 != 0) || (arg1 = global.0x18033d330, global.0x18033d330 != 0)) {
        iVar4 = 0x11;
        piVar3 = arg1;
        do {
            piVar3 = piVar3 + 1;
            if (*piVar3 != 0) {
                (**(arg1 + 0xa0))();
                *piVar3 = 0;
            }
            iVar4 = iVar4 + -1;
        } while (iVar4 != 0);
        *arg1 = 0;
        if (*(arg1 + 0x90) != 0) {
            uVar1 = (**(arg1 + 0x1e0))();
            iVar2 = (**(arg1 + 0x1b8))();
            if ((iVar2 != 0) && ((uVar1 & 2) != 0)) {
                fcn.180254670(arg1,arg2);
                *arg1 = 1;
            }
        }
    }
    return 0;
}

