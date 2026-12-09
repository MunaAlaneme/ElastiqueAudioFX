
ulong method.CSfZPlane.virtual_80(ulong noname_0,uint64_t arg1)

{
    int16_t *piVar1;
    
    if (((((*arg1 == global.0x1802ddcf8) && (*(arg1 + 8) == global.0x1802ddd00)) && (*(arg1 + 0x24) == 0)) &&
        ((0xf < *(arg1 + 0x48) && (piVar1 = *(arg1 + 0x50), piVar1[1] - 1U < 0x20)))) &&
       (((*piVar1 == 3 && (piVar1[7] == 0x20)) ||
        ((((0x15 < piVar1[8] && (*piVar1 == -2)) && (global.0x1802cac68 == *(piVar1 + 0xc))) &&
         ((global.0x1802cac70 == *(piVar1 + 0x10) && (piVar1[7] == 0x20)))))))) {
        return 0;
    }
    return 0x80070057;
}

