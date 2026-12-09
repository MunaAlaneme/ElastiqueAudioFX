
void sym.sfzplane_x64.dll_SfNanoTimeToTextExN(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    int64_t in_stack_00000010;
    int32_t in_stack_00000018;
    uint32_t in_stack_00000028;
    
    if (((*arg3 < 0) || (0x13 < *arg3)) || ((in_stack_00000028 & 1) == 0)) {
        sym.sfzplane_x64.dll_SfNanoTimeToTextFormatN(arg1,arg2,arg3,arg4,in_stack_00000010,in_stack_00000018);
        return;
    }
    sym.sfzplane_x64.dll_SfNanoTimeToTextFormatN(arg1,arg2,arg3,arg4,in_stack_00000010,in_stack_00000018);
    return;
}

