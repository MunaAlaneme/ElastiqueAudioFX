
void method.CSfButtonControl.virtual_80(int64_t arg1)

{
    ulong *puVar1;
    
    *(arg1 + 0x18) = 0;
    if (*(arg1 + 0xf8) != 0) {
        *(*(arg1 + 0xf8) + 0x10) = 0;
        (*_sym.imp.USER32.dll_DestroyWindow)(*(*(arg1 + 0xf8) + 8));
        puVar1 = *(arg1 + 0xf8);
        if (puVar1 != NULL) {
            (***puVar1)(puVar1,1);
        }
        *(arg1 + 0xf8) = 0;
    }
    return;
}

