
void sym.sfzplane_x64.dll_SfUnregisterClass(int lpClassName,int64_t arg2)

{
    uint32_t uVar1;
    uint in_register_0000000c;
    int64_t arg1;
    uchar auStack_58 [80];
    
    arg1 = CONCAT44(in_register_0000000c,lpClassName);
    uVar1 = arg1 != 0;
    if (arg1 != 0) {
        uVar1 = (*_sym.imp.USER32.dll_GetClassInfoW)(arg2,arg1,auStack_58);
    }
    if (uVar1 != 0) {
        fcn.1801fe410(arg1,arg2);
    }
    return;
}

