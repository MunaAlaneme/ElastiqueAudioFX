
void method.CSfBaseControl.virtual_208(int64_t arg1,uint64_t arg2,int64_t arg3,int64_t arg4)

{
    int64_t iVar1;
    
    if ((arg2 == 9) && (iVar1 = (*_sym.imp.USER32.dll_GetParent)(*(arg1 + 0x20)), iVar1 != 0)) {
        (*_sym.imp.USER32.dll_PostMessageW)(iVar1,0x100,9,(arg4 & 0xffffU) << 0x10 | arg3 & 0xffffU);
    }
    return;
}

