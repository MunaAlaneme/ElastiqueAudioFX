
void sym.sfzplane_x64.dll_SfWindowPlacement(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    int iVar1;
    uint64_t arg2_00;
    uchar auStack_78 [32];
    int aiStack_58 [2];
    int iStack_50;
    uchar auStack_3c [20];
    uint64_t uStack_28;
    
    uStack_28 = global.hTemplateFile.0x180327f38 ^ auStack_78;
    arg2_00 = arg3 & 0xffffffff;
    iVar1 = arg4;
    if (iVar1 == 0) {
        aiStack_58[0] = 0x2c;
        (*_sym.imp.USER32.dll_GetWindowPlacement)(arg1,aiStack_58);
        sym.sfzplane_x64.dll_SfSetMetricBinary(arg2,arg2_00,aiStack_58,0x2c);
    }
    else {
        if (iVar1 == 1) {
            iVar1 = sym.sfzplane_x64.dll_SfLoadWindowPlacement(arg2,arg2_00,1,aiStack_58);
            if (iVar1 != 0) goto code_r0x00018024e9a4;
            if (iStack_50 == 2) {
                iStack_50 = 1;
            }
        }
        else {
            if (iVar1 != 2) goto code_r0x00018024e9a4;
            sym.sfzplane_x64.dll_SfLoadWindowPlacement(arg2,arg2_00,2,aiStack_58);
            if (iStack_50 == 2) {
                iStack_50 = 1;
            }
        }
        iVar1 = sym.sfzplane_x64.dll_SfIsWindowCaptionVisible(auStack_3c);
        if (iVar1 == 0) {
            sym.sfzplane_x64.dll_SfForceRectOntoDesktop(auStack_3c,0,0);
        }
        (*_sym.imp.USER32.dll_SetWindowPlacement)(arg1,aiStack_58);
    }
code_r0x00018024e9a4:
    fcn.1802a2a80(uStack_28 ^ auStack_78);
    return;
}

