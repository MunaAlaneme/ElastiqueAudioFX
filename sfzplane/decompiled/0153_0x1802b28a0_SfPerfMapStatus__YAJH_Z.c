
uint32_t sym.sfzplane_x64.dll__SfPerfMapStatus__YAJH_Z(uint64_t arg1,int64_t arg2)

{
    uint32_t uVar1;
    uint32_t uVar2;
    
    uVar2 = arg1;
    //long int __cdecl SfPerfMapStatus(int)
    if (uVar2 == 0xffffd8f1) {
        uVar2 = 0xffffff01;
    }
    else if (uVar2 == 0xffffd8f2) {
        uVar2 = 0xffffff00;
    }
    uVar1 = ((uVar2 ^ uVar2 >> 0x1f) - (uVar2 >> 0x1f)) + 0x4e600;
    if (uVar2 < 0) {
        return uVar1 | 0x80040000;
    }
    return uVar1 | 0x40000;
}

