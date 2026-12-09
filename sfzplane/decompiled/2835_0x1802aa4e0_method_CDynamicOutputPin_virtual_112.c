
void method.CDynamicOutputPin.virtual_112(int64_t arg1,int64_t arg2,int64_t arg3)

{
    int iVar1;
    uchar auStack_58 [32];
    ulong uStack_38;
    ulong uStack_30;
    uint64_t uStack_28;
    
    uStack_28 = global.hTemplateFile.0x180327f38 ^ auStack_58;
    *arg3 = 0;
    uStack_38 = 0;
    uStack_30 = 0;
    (**(*arg2 + 0x28))(arg2,&uStack_38);
    iVar1 = uStack_30;
    if (uStack_30 == 0) {
        iVar1 = 1;
    }
    uStack_30 = CONCAT44(uStack_30._4_4_,iVar1);
    iVar1 = (**(*arg2 + 0x18))(arg2,arg3);
    if (((iVar1 < 0) || (iVar1 = (**(*arg1 + 0x78))(arg1,*arg3,&uStack_38), iVar1 < 0)) ||
       (iVar1 = (**(*arg2 + 0x20))(arg2,*arg3,0), iVar1 < 0)) {
        if (*arg3 != NULL) {
            (**(**arg3 + 0x10))();
            *arg3 = 0;
        }
        iVar1 = (**(*arg1 + 0x90))(arg1,arg3);
        if ((((iVar1 < 0) || (iVar1 = (**(*arg1 + 0x78))(arg1,*arg3,&uStack_38), iVar1 < 0)) ||
            (iVar1 = (**(*arg2 + 0x20))(arg2,*arg3,0), iVar1 < 0)) && (*arg3 != NULL)) {
            (**(**arg3 + 0x10))();
            *arg3 = 0;
        }
    }
    fcn.1802a2a80(uStack_28 ^ auStack_58);
    return;
}

