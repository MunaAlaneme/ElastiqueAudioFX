
void sym.sfzplane_x64.dll_Spinner_DefScrollProc(ulong noname_0,int64_t arg1,HWND hWnd,int64_t arg3)

{
    uint64_t uVar1;
    uint64_t uVar2;
    uint64_t uVar3;
    int in_stack_00000030;
    
    uVar1 = (*_sym.imp.USER32.dll_SendMessageW)(hWnd,0x60b,0,0);
    uVar2 = (*_sym.imp.USER32.dll_SendMessageW)(hWnd,0x60c,0,0);
    uVar3 = (*_sym.imp.USER32.dll_SendMessageW)(hWnd,0x60a,0,0);
    if (1 < (arg1 & 0xffffU) - 8U) {
        (*_sym.imp.USER32.dll_GetWindowLongPtrW)(hWnd,0);
        in_stack_00000030 = fcn.180229040(arg1 & 0xffffU,uVar3 & 0xffffffff,uVar1 & 0xffffffff,uVar2 & 0xffffffff);
    }
    //WARNING: Could not recover jumptable at 0x000180224441. Too many branches
    //WARNING: Treating indirect jump as call
    (*_sym.imp.USER32.dll_SendMessageW)(hWnd,0x610,1,in_stack_00000030);
    return;
}

