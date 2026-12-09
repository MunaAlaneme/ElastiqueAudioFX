
void sym.sfzplane_x64.dll_SfHelp_CreatePluginHelpFilePath(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    int iVar1;
    int in_stack_00000028;
    
    if (in_stack_00000028 == 0) {
        iVar1 = sym.sfzplane_x64.dll_SfHelp_CreateUnsharedHelpFilePath(arg1,arg2,arg3,arg4);
        if (iVar1 == 0) {
            sym.sfzplane_x64.dll_SfHelp_CreateSharedHelpFilePath(arg1 & 0xffffffffU,arg2,arg3,arg4 & 0xffffffffU);
        }
    }
    else {
        sym.sfzplane_x64.dll_SfHelp_CreateSharedHelpFilePath(arg1,arg2,arg3,arg4);
        iVar1 = sym.sfzplane_x64.dll_SfDoesFileExist(arg3,0);
        if (iVar1 == 0) {
            sym.sfzplane_x64.dll_SfHelp_CreateUnsharedHelpFilePath(arg1 & 0xffffffffU,arg2,arg3,arg4 & 0xffffffffU);
        }
    }
    iVar1 = sym.sfzplane_x64.dll_SfDoesFileExist(arg3,0);
    if (iVar1 == 0) {
        *arg3 = 0;
    }
    return;
}

