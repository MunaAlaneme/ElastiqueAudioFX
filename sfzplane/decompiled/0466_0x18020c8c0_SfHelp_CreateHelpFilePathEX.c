
void sym.sfzplane_x64.dll_SfHelp_CreateHelpFilePathEX(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    int iVar1;
    
    iVar1 = sym.sfzplane_x64.dll_SfHelp_CreateSharedHelpFilePath(arg1,arg2,arg3,arg4);
    if (iVar1 == 0) {
        sym.sfzplane_x64.dll_SfHelp_CreateHelpFilePath(arg1 & 0xffffffff,arg2,arg3,arg4 & 0xffffffff);
    }
    return;
}

