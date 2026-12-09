
int64_t method.zSOLOIST::CEQ.virtual_48(int64_t arg1,int64_t arg2)

{
    ulong in_R8;
    ulong in_R9;
    ulong uVar1;
    
    uVar1 = 0xfffffffffffffffe;
    *arg1 = vtable.zSOLOIST::CEQ.0;
    if (*(arg1 + 0x18) != 0) {
        fcn.180296180();
    }
    *(arg1 + 0x18) = 0;
    if (*(arg1 + 0x20) != 0) {
        fcn.180296180();
    }
    *(arg1 + 0x20) = 0;
    if (*(arg1 + 0x28) != 0) {
        fcn.180296180();
    }
    *(arg1 + 0x28) = 0;
    if (*(arg1 + 0x30) != 0) {
        fcn.180296180();
    }
    *(arg1 + 0x30) = 0;
    if ((arg2 & 1U) != 0) {
        if ((arg2 & 4U) == 0) {
            fcn.180296180(arg1);
            return arg1;
        }
        fcn.1801f2670(arg1,0x68,in_R8,in_R9,uVar1);
    }
    return arg1;
}

