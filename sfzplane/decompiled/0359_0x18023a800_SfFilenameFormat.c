
void sym.sfzplane_x64.dll_SfFilenameFormat(uint32_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    int *piVar1;
    uint in_register_0000000c;
    uint32_t in_stack_00000028;
    int in_stack_00000030;
    uchar auStack_278 [32];
    uint uStack_258;
    int aiStack_248 [132];
    uint64_t uStack_38;
    
    uStack_38 = global.hTemplateFile.0x180327f38 ^ auStack_278;
    if ((arg3 != 0) && (arg4 != 0)) {
        if (*arg3 == 0) {
            if (1 < in_stack_00000028) {
                *arg4 = 0;
            }
        }
        else {
            if (in_stack_00000030 == 0) {
                piVar1 = sym.sfzplane_x64.dll_SfGetFileNamePtrW(arg3);
                if (in_stack_00000028 < 1) goto code_r0x00018023a92f;
            }
            else {
                if (in_stack_00000030 == 1) {
                    uStack_258 = arg2;
                    sym.sfzplane_x64.dll_SfCalcPathEllipsisEx
                              (CONCAT44(in_register_0000000c,arg1),arg3,arg4,in_stack_00000028);
                    goto code_r0x00018023a92f;
                }
                if (in_stack_00000030 == 2) {
                    arg3 = sym.sfzplane_x64.dll_SfGetFileNamePtrW(arg3);
                }
                else if ((in_stack_00000030 == 3) || (in_stack_00000030 != 4)) goto code_r0x00018023a92f;
                (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)(aiStack_248,0x100,arg3,0xffffffffffffffff);
                sym.sfzplane_x64.dll_SfCalcStringEllipsis
                          (CONCAT44(in_register_0000000c,arg1),aiStack_248,0x100,arg2 & 0xffffffff);
                if (in_stack_00000028 < 1) goto code_r0x00018023a92f;
                piVar1 = aiStack_248;
            }
            (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)(arg4,in_stack_00000028,piVar1,0xffffffffffffffff);
        }
    }
code_r0x00018023a92f:
    fcn.1802a2a80(uStack_38 ^ auStack_278);
    return;
}

