
int64_t sym.sfzplane_x64.dll_SfLoadCulledMenu(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    int64_t arg1_00;
    uint32_t in_stack_00000028;
    
    arg1_00 = sym.sfzplane_x64.dll_SfLoadMenu(arg1,arg2);
    if (arg1_00 != 0) {
        sym.sfzplane_x64.dll_SfCullMenu(arg1_00,arg3,arg4 & 0xffffffff,in_stack_00000028);
    }
    return arg1_00;
}

