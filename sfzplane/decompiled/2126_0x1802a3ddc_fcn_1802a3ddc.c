
//WARNING: Removing unreachable block (ram,0x0001802a3eaa)
//WARNING: Removing unreachable block (ram,0x0001802a3e28)
//WARNING: Removing unreachable block (ram,0x0001802a3e03)

ulong fcn.1802a3ddc(ulong noname_0,int64_t arg1)

{
    int *piVar1;
    uint32_t *puVar2;
    int64_t iVar3;
    uint32_t uVar4;
    uint32_t uVar5;
    uint32_t uVar6;
    uint8_t in_XCR0;
    
    global.0x180327f5c = 2;
    global.0x180327f58 = 1;
    piVar1 = cpuid_basic_info(0);
    uVar6 = 0;
    puVar2 = cpuid_Version_info(1);
    uVar4 = puVar2[3];
    if ((piVar1[1] == 0x756e6547 && piVar1[3] == 0x6c65746e) && piVar1[2] == 0x49656e69) {
        global.0x180327f60 = 0xffffffffffffffff;
        uVar5 = *puVar2 & 0xfff3ff0;
        if ((((uVar5 == 0x106c0) || (uVar5 == 0x20660)) || (uVar5 == 0x20670)) ||
           ((uVar5 - 0x30650 < 0x21 && ((0x100010001U >> (uVar5 - 0x30650 & 0x3f) & 1) != 0)))) {
            global.0x18033dafc = global.0x18033dafc | 1;
        }
    }
    if (6 < *piVar1) {
        iVar3 = cpuid_Extended_Feature_Enumeration_info(7);
        uVar6 = *(iVar3 + 4);
        if ((uVar6 >> 9 & 1) != 0) {
            global.0x18033dafc = global.0x18033dafc | 2;
        }
    }
    if ((uVar4 >> 0x14 & 1) != 0) {
        global.0x180327f58 = 2;
        global.0x180327f5c = 6;
        if ((((uVar4 >> 0x1b & 1) != 0) && ((uVar4 >> 0x1c & 1) != 0)) && ((in_XCR0 & 6) == 6)) {
            global.0x180327f58 = 3;
            global.0x180327f5c = 0xe;
            if ((uVar6 & 0x20) != 0) {
                global.0x180327f58 = 5;
                global.0x180327f5c = 0x2e;
            }
        }
    }
    return 0;
}

