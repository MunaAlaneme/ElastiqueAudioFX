
uint sym.sfzplane_x64.dll_SfColorrefToText(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    uint auStack_18 [6];
    
    auStack_18[0] = 0;
    sym.sfzplane_x64.dll_SfColorrefToTextEx(arg1,arg2,auStack_18,arg3 & 0xffffffff);
    return auStack_18[0];
}

