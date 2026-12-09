
int method.CTransformInputPin.virtual_216_48(int64_t arg1,int64_t arg2)

{
    int64_t iVar1;
    int iVar2;
    
    iVar1 = *(arg1 + 0x58);
    (*_sym.imp.KERNEL32.dll_EnterCriticalSection)(iVar1 + 0xb0);
    iVar2 = fcn.1802aabb0(arg1,arg2);
    if (iVar2 == 0) {
        iVar2 = (**(**(arg1 + 0x58) + 0xa8))(*(arg1 + 0x58),arg2);
    }
    (*_sym.imp.KERNEL32.dll_LeaveCriticalSection)(iVar1 + 0xb0);
    return iVar2;
}

