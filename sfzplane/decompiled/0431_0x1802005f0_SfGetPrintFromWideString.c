
uint16_t * sym.sfzplane_x64.dll_SfGetPrintFromWideString(uint64_t arg1,int64_t arg2)

{
    uint16_t *puVar1;
    
    puVar1 = &global.0x18032f420;
    if (*(arg1 + 0x250) != 0) {
        puVar1 = arg2;
    }
    return puVar1;
}

