
ulong fcn.18028fa20(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    int iVar1;
    ulong *puVar2;
    int64_t arg2_00;
    
    iVar1 = arg3;
    *arg1 = 0;
    arg2_00 = 8;
    puVar2 = fcn.1802961a0(200);
    if (puVar2 == NULL) {
        puVar2 = NULL;
    }
    else {
        *puVar2 = vtable.CPTAnalysisNew.0;
        fcn.180296280(0xffffffff,arg2_00);
        *(puVar2 + 7) = arg2;
        *(puVar2 + 0x3c) = iVar1;
        *(puVar2 + 0x44) = iVar1 * 0x2c * *0x1802e4234;
        *(puVar2 + 9) = iVar1 * 0x1c * *0x1802e4234;
        *(puVar2 + 8) = arg4;
        *(puVar2 + 0x34) = 0x3727c5ac;
        puVar2[1] = 0;
        puVar2[2] = 0;
        puVar2[3] = 0;
        puVar2[4] = 0;
        puVar2[5] = 0;
        *(puVar2 + 6) = 0;
        puVar2[10] = 0;
        puVar2[0xb] = 0;
        puVar2[0xc] = 0;
        puVar2[0xd] = 0;
        puVar2[0xe] = 0;
        puVar2[0x16] = 0;
        puVar2[0x17] = 0;
        puVar2[0xf] = 0;
        puVar2[0x10] = 0;
        puVar2[0x11] = 0;
        puVar2[0x12] = 0;
        puVar2[0x13] = 0;
        puVar2[0x14] = 0;
        *(puVar2 + 0xac) = 0;
        *(puVar2 + 0x4c) = 0;
        *(puVar2 + 0x15) = 0;
    }
    *arg1 = puVar2;
    if (puVar2 != NULL) {
        iVar1 = fcn.18028fc80(puVar2);
        if (iVar1 == 0) {
            return 0;
        }
        puVar2 = *arg1;
        if (puVar2 != NULL) {
            (***puVar2)(puVar2,1);
        }
        *arg1 = 0;
    }
    return 0xf4241;
}

