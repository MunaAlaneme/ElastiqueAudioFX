
uint64_t fcn.1802a30d8(int64_t arg1,uint64_t arg2,int64_t arg3)

{
    code *pcVar1;
    bool bVar2;
    uint8_t uVar3;
    char cVar4;
    uchar uVar5;
    int iVar6;
    int64_t *arg1_00;
    uint64_t uVar7;
    unkbyte7 Var9;
    int64_t iVar8;
    
    iVar6 = arg2;
    if (iVar6 == 0) {
        Var9 = arg1 >> 8;
        if (global.0x18033d530 < 1) {
            uVar7 = 0;
        }
        else {
            global.0x18033d530 = global.0x18033d530 - 1;
            uVar5 = fcn.1802a2cbc();
            if (global.0x18033d4e8 != 2) {
                fcn.1802a4034(7);
                pcVar1 = swi(3);
                uVar7 = (*pcVar1)();
                return uVar7;
            }
            fcn.1802a2de4();
            fcn.1802a4390();
            fcn.1802a43fc();
            global.0x18033d4e8 = 0;
            fcn.1802a2e14();
            iVar8 = CONCAT71(Var9,uVar5);
            fcn.1802a2fe8(iVar8);
            cVar4 = fcn.1802a300c(CONCAT71(iVar8 >> 8,arg3 != 0),0);
            uVar7 = cVar4 != '\0';
        }
        return uVar7;
    }
    if (iVar6 != 1) {
        if (iVar6 == 2) {
            uVar3 = fcn.1802a2d44();
        }
        else {
            if (iVar6 != 3) {
                return 1;
            }
            uVar3 = fcn.1802a2d6c();
        }
        return uVar3;
    }
    iVar8 = 0;
    cVar4 = fcn.1802a2e28(0);
    if (cVar4 != '\0') {
        uVar5 = fcn.1802a2cbc();
        bVar2 = true;
        if (global.0x18033d4e8 != 0) {
            fcn.1802a4034(7);
            pcVar1 = swi(3);
            uVar7 = (*pcVar1)();
            return uVar7;
        }
        global.0x18033d4e8 = 1;
        cVar4 = fcn.1802a2d2c();
        if (cVar4 != '\0') {
            fcn.1802a43c0();
            fcn.1802a4380();
            fcn.1802a439c();
            iVar8 = 0x1802ca258;
            iVar6 = sub.api_ms_win_crt_runtime_l1_1_0.dll__initterm_e(0x1802ca258,0x1802ca268);
            if ((iVar6 == 0) && (cVar4 = fcn.1802a2cf8(iVar8), cVar4 != '\0')) {
                iVar8 = 0x1802ca1e8;
                sub.api_ms_win_crt_runtime_l1_1_0.dll__initterm(0x1802ca1e8,0x1802ca250);
                global.0x18033d4e8 = 2;
                bVar2 = false;
            }
        }
        fcn.1802a2fe8(CONCAT71(iVar8 >> 8,uVar5));
        if (!bVar2) {
            arg1_00 = fcn.1802a43b8();
            if ((*arg1_00 != 0) && (cVar4 = fcn.1802a2f4c(arg1_00), cVar4 != '\0')) {
                (*global.0x1802ca1e0)(arg1,2,arg3);
            }
            global.0x18033d530 = global.0x18033d530 + 1;
            return 1;
        }
    }
    return 0;
}

