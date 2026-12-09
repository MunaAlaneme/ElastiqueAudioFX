
int64_t method.CPitchTrack.virtual_0(int64_t arg1,int64_t arg2)

{
    int64_t iVar1;
    ulong in_R8;
    ulong in_R9;
    ulong uVar2;
    
    uVar2 = 0xfffffffffffffffe;
    *arg1 = vtable.CPitchTrack.0;
    if (*(arg1 + 0x30) != 0) {
        fcn.180296180();
    }
    *(arg1 + 0x30) = 0;
    iVar1 = *(arg1 + 0x18);
    if (iVar1 != 0) {
        fcn.180296180(*(iVar1 + 0x18));
        fcn.180296180(iVar1);
    }
    *(arg1 + 0x18) = 0;
    if ((arg2 & 1U) != 0) {
        if ((arg2 & 4U) == 0) {
            fcn.180296180(arg1);
            return arg1;
        }
        fcn.1801f2670(arg1,0x50,in_R8,in_R9,uVar2);
    }
    return arg1;
}

