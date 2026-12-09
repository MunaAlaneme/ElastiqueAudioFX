
void sym.sfzplane_x64.dll_SfFormatFileSize(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    int lpSource;
    int64_t iVar1;
    void *arg2_00;
    uchar auStack_58 [32];
    uchar auStack_38 [16];
    uint64_t uStack_28;
    
    uStack_28 = global.hTemplateFile.0x180327f38 ^ auStack_58;
    iVar1 = 0;
    if (-1 < arg1) {
        iVar1 = arg1;
    }
    if (iVar1 < 999) {
        sym.sfzplane_x64.dll_SfLongLongToTextN(iVar1,auStack_38,6,0);
        arg2_00 = global.0x1802cc428;
        if (arg4 != 0) {
            arg2_00 = global.0x1802cc430;
        }
    }
    else if (iVar1 < 0xf9c00) {
        fcn.18020c350(arg1,auStack_38,6,arg4);
        arg2_00 = global.0x1802cc438;
    }
    else if (iVar1 < 0x3e700000) {
        fcn.18020c350(arg1,auStack_38,6,arg4);
        arg2_00 = global.0x1802cc440;
    }
    else if (iVar1 < 0xf9c0000000) {
        fcn.18020c350(0xf9c0000000,auStack_38,6,arg4);
        arg2_00 = global.0x1802cc448;
    }
    else if (iVar1 < 0x3e70000000000) {
        fcn.18020c350(0x3e70000000000,auStack_38,6,arg4);
        arg2_00 = global.0x1802cc450;
    }
    else if (iVar1 < 0xf9c000000000000) {
        fcn.18020c350(0xf9c000000000000,auStack_38,6,arg4);
        arg2_00 = global.0x1802cc458;
    }
    else if (iVar1 < 0x7000000000000000) {
        fcn.18020c350(0x3ffffffffffff,auStack_38,6,arg4);
        arg2_00 = global.0x1802cc460;
    }
    else {
        if (-1 < iVar1) {
            iVar1 = sym.sfzplane_x64.dll__SfGetString__YAPEB_WPEAUHSFLANG____PEBQEB_W_Z
                              (global.0x18032f470,global.0x1802cc478);
            sym.sfzplane_x64.dll_SfPrintF(arg2,iVar1,arg3,arg4);
            goto code_r0x0001802096ce;
        }
        fcn.18020c350(0x3ffffffffffff,auStack_38,6,arg4);
        arg2_00 = global.0x1802cc468;
    }
    lpSource = sym.sfzplane_x64.dll__SfGetString__YAPEB_WPEAUHSFLANG____PEBQEB_W_Z(global.0x18032f470,arg2_00);
    sym.sfzplane_x64.dll_SfComposeStr(arg2,arg3,lpSource,auStack_38);
code_r0x0001802096ce:
    fcn.1802a2a80(uStack_28 ^ auStack_58);
    return;
}

