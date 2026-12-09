
int64_t method.CDynamicOutputPin.virtual_24(int64_t arg1,int64_t arg2)

{
    *arg1 = vtable.CDynamicOutputPin.0;
    *(arg1 + 0x18) = vtable.CDynamicOutputPin.1.0;
    *(arg1 + 0x20) = vtable.CDynamicOutputPin.2.0;
    *(arg1 + 0xe8) = vtable.CDynamicOutputPin.3.0;
    if (*(arg1 + 0x118) != 0) {
        (*_sym.imp.KERNEL32.dll_CloseHandle)();
    }
    if (*(arg1 + 0x120) != 0) {
        (*_sym.imp.KERNEL32.dll_CloseHandle)();
    }
    (*_sym.imp.KERNEL32.dll_DeleteCriticalSection)(arg1 + 0xf0);
    fcn.1801f1ec0(*(arg1 + 0x28));
    fcn.1802a7380(arg1 + 0x68);
    fcn.1802a7130(arg1 + 8);
    if ((arg2 & 1U) != 0) {
        fcn.1802a29ec(arg1);
    }
    return arg1;
}

