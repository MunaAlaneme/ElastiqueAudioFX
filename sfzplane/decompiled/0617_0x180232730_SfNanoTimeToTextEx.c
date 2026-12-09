
void sym.sfzplane_x64.dll_SfNanoTimeToTextEx(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    uint32_t uVar1;
    int64_t arg4_00;
    int32_t in_stack_00000008;
    
    uVar1 = *arg2;
    arg4_00 = 0x1803262e0;
    if ((-1 < uVar1) && (uVar1 < 0x14)) {
        if ((arg4 & 1U) != 0) {
            sym.sfzplane_x64.dll_SfNanoTimeToTextFormat(arg1,arg2,arg3,*(uVar1 * 8 + 0x1802ce3f0),in_stack_00000008)
            ;
            return;
        }
        arg4_00 = *(uVar1 * 8 + 0x1802ce340);
    }
    sym.sfzplane_x64.dll_SfNanoTimeToTextFormat(arg1,arg2,arg3,arg4_00,in_stack_00000008);
    return;
}

