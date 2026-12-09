
void sym.sfzplane_x64.dll_SfComposeStr(int lpBuffer,DWORD arg2,int lpSource,int64_t arg4)

{
    uint in_register_0000000c;
    uint in_R8;
    int64_t iStackX_20;
    int64_t *apiStack_18 [3];
    
    apiStack_18[0] = &iStackX_20;
    iStackX_20 = arg4;
    (*_sym.imp.KERNEL32.dll_FormatMessageW)
              (0x400,CONCAT44(in_R8,lpSource),0,0,CONCAT44(in_register_0000000c,lpBuffer),arg2,apiStack_18);
    return;
}

