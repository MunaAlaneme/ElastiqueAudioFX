
int64_t fcn.1802a90e0(int64_t arg1,ulong noname_1,int64_t arg2,int64_t arg3)

{
    uchar auVar1 [16];
    int iVar2;
    SIZE_T dwBytes;
    void *s1;
    uint64_t uVar3;
    void *in_stack_00000030;
    uint in_stack_00000038;
    
    fcn.1802a7170(arg1,noname_1,0);
    *(arg1 + 0x38) = in_stack_00000038;
    *(arg1 + 0x28) = 0;
    *(arg1 + 0x30) = 0;
    *(arg1 + 0x48) = 0;
    *(arg1 + 0x4a) = 0;
    *(arg1 + 0x58) = 0;
    *(arg1 + 0x40) = arg3;
    *(arg1 + 0x50) = arg2;
    *(arg1 + 0x60) = 1;
    fcn.1802a73d0(arg1 + 0x68);
    *(arg1 + 0xc0) = 0;
    *(arg1 + 200) = 0x7fffffffffffffff;
    *(arg1 + 0xd0) = 0x3ff0000000000000;
    if (in_stack_00000030 != NULL) {
        iVar2 = (*_sym.imp.KERNEL32.dll_lstrlenW)(in_stack_00000030);
        uVar3 = CONCAT44(0,iVar2 + 1);
        auVar1._8_8_ = 0;
        auVar1._0_8_ = uVar3;
        dwBytes = SUB168(ZEXT816(2) * auVar1,0);
        if (SUB168(ZEXT816(2) * auVar1,8) != 0) {
            dwBytes = 0xffffffffffffffff;
        }
        s1 = fcn.1801f1ea0(dwBytes);
        *(arg1 + 0x28) = s1;
        if (s1 != NULL) {
            sub.VCRUNTIME140.dll_memcpy(s1,in_stack_00000030,uVar3 * 2);
        }
    }
    return arg1;
}

