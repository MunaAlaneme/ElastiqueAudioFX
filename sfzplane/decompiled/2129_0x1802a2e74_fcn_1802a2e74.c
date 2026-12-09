
ulong fcn.1802a2e74(uint64_t arg1)

{
    code *pcVar1;
    uint8_t uVar2;
    int iVar3;
    ulong uVar4;
    
    if (global.0x18033d4f9 == 0) {
        if (1 < arg1) {
            fcn.1802a4034(5);
            pcVar1 = swi(3);
            uVar4 = (*pcVar1)();
            return uVar4;
        }
        iVar3 = fcn.1802a4020();
        if ((iVar3 == 0) || (arg1 != 0)) {
            uVar2 = 0x40 - (global.hTemplateFile.0x180327f38 & 0x3f) & 0x3f;
            global.0x18033d500 =
                 (0xffffffffffffffffU >> uVar2 | -1LL << 0x40 - uVar2) ^ global.hTemplateFile.0x180327f38;
            *0x18033d508 = global.0x18033d500;
            global.0x18033d510 = global.0x18033d500;
            global.0x18033d518 = global.0x18033d500;
            *0x18033d520 = global.0x18033d500;
            global.0x18033d528 = global.0x18033d500;
        }
        else {
            iVar3 = sub.api_ms_win_crt_runtime_l1_1_0.dll__initialize_onexit_table(&global.0x18033d500);
            if ((iVar3 != 0) ||
               (iVar3 = sub.api_ms_win_crt_runtime_l1_1_0.dll__initialize_onexit_table(&global.0x18033d518), iVar3 != 0
               )) {
                return 0;
            }
        }
        global.0x18033d4f9 = 1;
    }
    return 1;
}

