
void method.CEnumMediaTypes.virtual_32(int64_t arg1,int64_t arg2)

{
    int iVar1;
    uchar auStack_98 [32];
    uchar auStack_78 [96];
    uint64_t uStack_18;
    
    uStack_18 = global.hTemplateFile.0x180327f38 ^ auStack_98;
    if ((arg2 != 0) && (iVar1 = (**(**(arg1 + 0x10) + 0x20))(), iVar1 == *(arg1 + 0x18))) {
        *(arg1 + 8) = *(arg1 + 8) + arg2;
        fcn.1802a73d0(auStack_78);
        (**(**(arg1 + 0x10) + 0x68))(*(arg1 + 0x10),*(arg1 + 8) + -1,auStack_78);
        fcn.1802a7380(auStack_78);
    }
    fcn.1802a2a80(uStack_18 ^ auStack_98);
    return;
}

