
void method.CSfXYControl.virtual_96(uint64_t arg1)

{
    uint64_t uVar1;
    
    if (*(arg1 + 0x224) != 0) {
        (*_sym.imp.USER32.dll_KillTimer)(*(arg1 + 0x20),1000);
        *(arg1 + 0x224) = 0;
        (**(*arg1 + 0xe0))(arg1,1000);
    }
    (*_sym.imp.USER32.dll_ReleaseCapture)();
    (*_sym.imp.USER32.dll_InvalidateRect)(*(arg1 + 0x20),0,0);
    uVar1 = 0;
    if ((*(arg1 + 0x1c8) == 0) && (*(arg1 + 0x1d0) == 0)) {
        if (*(arg1 + 0x1d4) == 0) goto code_r0x000180223038;
code_r0x00018022301f:
        if (*(arg1 + 0x1d4) != 0) goto code_r0x000180223027;
    }
    else {
        uVar1 = 1;
        if (*(arg1 + 0x1c8) == 0) goto code_r0x00018022301f;
code_r0x000180223027:
        uVar1 = uVar1 | 2;
    }
    *(arg1 + 0x1c8) = 0;
    *(arg1 + 0x1d0) = 0;
code_r0x000180223038:
    if ((*(arg1 + 0x1cc) != 0) || (*(arg1 + 0x1d8) != 0)) {
        uVar1 = uVar1 | 4;
        *(arg1 + 0x1cc) = 0;
        *(arg1 + 0x1d8) = 0;
    }
    if (uVar1 != 0) {
        fcn.180211a10(arg1);
    }
    return;
}

