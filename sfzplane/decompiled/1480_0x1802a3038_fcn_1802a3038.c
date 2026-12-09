
int64_t fcn.1802a3038(int64_t arg1)

{
    int iVar1;
    uint8_t uVar2;
    int64_t iVar3;
    
    uVar2 = global.hTemplateFile.0x180327f38 & 0x3f;
    if (((global.hTemplateFile.0x180327f38 ^ global.0x18033d500) >> uVar2 |
        (global.hTemplateFile.0x180327f38 ^ global.0x18033d500) << 0x40 - uVar2) == 0xffffffffffffffff) {
        iVar1 = sub.api_ms_win_crt_runtime_l1_1_0.dll__crt_atexit(arg1);
    }
    else {
        iVar1 = sub.api_ms_win_crt_runtime_l1_1_0.dll__register_onexit_function(&global.0x18033d500,arg1);
    }
    iVar3 = 0;
    if (iVar1 == 0) {
        iVar3 = arg1;
    }
    return iVar3;
}

