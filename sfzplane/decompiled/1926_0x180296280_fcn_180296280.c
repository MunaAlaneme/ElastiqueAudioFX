
//WARNING: Removing unreachable block (ram,0x00018029630b)

void fcn.180296280(uint64_t arg1,int64_t arg2)

{
    int64_t iVar1;
    uint32_t uVar2;
    uint32_t uVar3;
    bool bVar4;
    int iVar5;
    int iVar6;
    uint8_t in_XCR0;
    uchar auStack_58 [32];
    uint64_t auStack_38 [2];
    uchar auStack_28 [16];
    uint64_t uStack_18;
    
    uStack_18 = global.hTemplateFile.0x180327f38 ^ auStack_58;
    iVar5 = arg1;
    if ((global.0x18033d4d8 == 0) || ((iVar5 < global.0x180327f20 && (iVar5 != -1)))) {
        global.0x18033d4b8 = 0x180296260;
        iVar6 = 6;
        if (-1 < iVar5) {
            iVar6 = iVar5;
        }
        global.0x18033d4d8 = 1;
        global.0x18033d4c0 = 0x180296240;
        global.0x180327f20 = fcn.180297960();
        bVar4 = false;
        iVar1 = cpuid_Version_info(1);
        uVar2 = *(iVar1 + 8);
        uVar3 = *(iVar1 + 0xc);
        auStack_38[0] = 0;
        section..text(auStack_38,auStack_28);
        if (((((auStack_38[0] & 0x300) != 0) && ((uVar3 >> 0x1c & 1) != 0)) && ((uVar3 >> 0x1b & 1) != 0)) &&
           (bVar4 = false, (in_XCR0 & 6) == 6)) {
            bVar4 = true;
        }
        if ((bVar4) && (5 < iVar6)) {
            global.0x180327f20 = fcn.180299c50();
        }
        else if (((uVar3 & 0x100000) == 0) || (iVar6 < 5)) {
            if (((uVar3 & 1) == 0) || (iVar6 < 4)) {
                if (((uVar2 & 0x4000000) != 0) && (2 < iVar6)) {
                    global.0x180327f20 = fcn.18029bdf0();
                }
            }
            else {
                global.0x180327f20 = fcn.18029b2c0();
            }
        }
        else {
            global.0x180327f20 = fcn.18029a790();
        }
    }
    fcn.1802a2a80(uStack_18 ^ auStack_58);
    return;
}

