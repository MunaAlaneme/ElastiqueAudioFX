
void sym.sfzplane_x64.dll__SfErrorHandler_GetErrorMessage__YAPEA_W_KJPEB_W_Z(int64_t arg1,int64_t arg2,int64_t arg3)

{
    int *piVar1;
    uint32_t uVar2;
    uint32_t *puVar3;
    void *arg2_00;
    uchar auStack_138 [32];
    int64_t iStack_118;
    uint32_t auStack_108 [4];
    int aiStack_f8 [52];
    uint64_t uStack_28;
    
    //wchar_t * __ptr64 __cdecl SfErrorHandler_GetErrorMessage(unsigned long long(unsigned __int64), long int, wchar_t
    //const * __ptr64)
    uStack_28 = global.hTemplateFile.0x180327f38 ^ auStack_138;
    if (arg1 < 0x10000) {
        uVar2 = 0;
        puVar3 = 0x180327960;
        do {
            if (arg1 == *puVar3) {
                arg2_00 = (&global.0x180327968)[uVar2 * 2];
                goto code_r0x00018024dd95;
            }
            uVar2 = uVar2 + 1;
            puVar3 = puVar3 + 4;
        } while (uVar2 < 0x3b);
        arg2_00 = global.0x180327968;
code_r0x00018024dd95:
        arg1 = sym.sfzplane_x64.dll__SfGetString__YAPEB_WPEAUHSFLANG____PEBQEB_W_Z(global.0x18032f470,arg2_00);
    }
    auStack_108[0] = 0;
    iStack_118 = 0x1802cc00c;
    if (arg3 != 0) {
        iStack_118 = arg3;
    }
    sym.sfzplane_x64.dll_SfCchPrintF(0x180331d84,0x800,auStack_108,arg1);
    if (auStack_108[0] < 0x79c) {
        piVar1 = fcn.18024de60(arg2 & 0xffffffff);
        if (piVar1 == NULL) {
            piVar1 = sym.sfzplane_x64.dll__SfGetString__YAPEB_WPEAUHSFLANG____PEBQEB_W_Z
                               (global.0x18032f470,global.0x1802cc398);
            iStack_118 = CONCAT44(iStack_118._4_4_,arg2);
            sym.sfzplane_x64.dll_SfCchPrintF(aiStack_f8,100,0,piVar1);
            piVar1 = aiStack_f8;
        }
        sym.sfzplane_x64.dll_SfCchPrintF(auStack_108[0] * 2 + 0x180331d84,0x800 - auStack_108[0],0,piVar1);
    }
    fcn.1802a2a80(uStack_28 ^ auStack_138);
    return;
}

