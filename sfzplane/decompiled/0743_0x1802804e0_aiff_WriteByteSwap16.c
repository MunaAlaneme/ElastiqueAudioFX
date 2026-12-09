
void sym.sfzplane_x64.dll_aiff_WriteByteSwap16(uint64_t arg1,int64_t arg2)

{
    uchar uVar1;
    uchar *puVar2;
    uchar *puVar3;
    
    if (arg2 != 0) {
        puVar2 = arg1;
        do {
            uVar1 = puVar2[1];
            puVar3 = puVar2 + 2;
            puVar2[1] = *puVar2;
            *puVar2 = uVar1;
            puVar2 = puVar3;
        } while (puVar3 < arg1 + (arg2 & 0xffffffffU) * 2);
    }
    return;
}

