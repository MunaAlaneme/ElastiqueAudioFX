
int64_t * method.CMemAllocator.virtual_24(LPCRITICAL_SECTION lpCriticalSection,int64_t arg2)

{
    bool bVar1;
    uint in_register_0000000c;
    int64_t *arg1;
    int64_t *piVar2;
    
    arg1 = CONCAT44(in_register_0000000c,lpCriticalSection);
    piVar2 = arg1 + 4;
    *arg1 = vtable.CMemAllocator.0;
    if (arg1 == NULL) {
        piVar2 = NULL;
    }
    arg1[3] = vtable.CMemAllocator.1.0;
    (*_sym.imp.KERNEL32.dll_EnterCriticalSection)(piVar2);
    if ((*(arg1 + 0x7c) == 0) && (arg1[0x10] == 0)) {
        (*_sym.imp.KERNEL32.dll_LeaveCriticalSection)(piVar2);
    }
    else {
        *(arg1 + 0x7c) = 0;
        bVar1 = arg1[0xd] <= arg1[10];
        if (bVar1) {
            *(arg1 + 0x10) = 0;
            (**(*arg1 + 0x20))(arg1);
        }
        else {
            *(arg1 + 0x10) = 1;
        }
        if (arg1[0xc] != 0) {
            (*_sym.imp.KERNEL32.dll_ReleaseSemaphore)(arg1[0xb],arg1[0xc],0);
            *(arg1 + 0xc) = 0;
        }
        (*_sym.imp.KERNEL32.dll_LeaveCriticalSection)(piVar2);
        if (bVar1) {
            (**(arg1[3] + 0x10))(arg1 + 3);
        }
    }
    fcn.1802ad010(arg1);
    if (arg1[0xb] != 0) {
        (*_sym.imp.KERNEL32.dll_CloseHandle)();
    }
    if (arg1[0x11] != NULL) {
        (**(*arg1[0x11] + 0x10))();
    }
    (*_sym.imp.KERNEL32.dll_DeleteCriticalSection)(arg1 + 4);
    fcn.1802a7130(arg1 + 1);
    if ((arg2 & 1U) != 0) {
        fcn.1802a29ec(arg1);
    }
    return arg1;
}

