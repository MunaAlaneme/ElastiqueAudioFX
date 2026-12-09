
ulong sym.sfzplane_x64.dll_SfSetUIColor(uint64_t arg1,uint64_t arg2)

{
    uint32_t uVar1;
    uint32_t uVar2;
    int64_t iVar3;
    
    uVar1 = arg1;
    uVar2 = arg2;
    if (uVar1 < 100) {
        if (((uVar1 < 0) || (0x1e < uVar1)) || ((uVar2 >> 0x1a & 1) != 0)) {
            return 0;
        }
        iVar3 = 0x180330010;
    }
    else {
        if (uVar1 - 100 < 0) {
            return 0;
        }
        if (0x9f < uVar1 - 100) {
            return 0;
        }
        iVar3 = 0x1803263e0;
    }
    if (*(iVar3 + uVar1 * 4) != uVar2) {
        sym.sfzplane_x64.dll_SfFreeUIColoredObjects(arg1);
        *(iVar3 + uVar1 * 4) = uVar2;
    }
    return 1;
}

