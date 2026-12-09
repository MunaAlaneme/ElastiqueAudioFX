
int64_t method.CSpectralEnvelopeV3.virtual_0(int64_t arg1,int64_t arg2)

{
    ulong in_R8;
    ulong in_R9;
    ulong uVar1;
    
    uVar1 = 0xfffffffffffffffe;
    *arg1 = vtable.CSpectralEnvelopeV3.0;
    (*global.0x18033d3b0)(arg1 + 0x20);
    *(arg1 + 0x20) = 0;
    (*global.0x18033d3b0)(arg1 + 0x28);
    *(arg1 + 0x28) = 0;
    (*global.0x18033d3b0)(arg1 + 0x30);
    *(arg1 + 0x30) = 0;
    (*global.0x18033d4d0)(arg1 + 0x38);
    *(arg1 + 0x38) = 0;
    if ((arg2 & 1U) != 0) {
        if ((arg2 & 4U) == 0) {
            fcn.180296180(arg1);
        }
        else {
            fcn.1801f2670(arg1,0x40,in_R8,in_R9,uVar1);
        }
    }
    return arg1;
}

