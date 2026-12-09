
ulong fcn.1802834a0(int64_t arg1)

{
    int64_t iVar1;
    
    iVar1 = sub.VCRUNTIME140.dll___RTDynamicCast(arg1,0,0x18032e628,0x18032e650,0);
    if (iVar1 == 0) {
        (**(*arg1 + 0x80))(arg1);
    }
    else {
        (**(*arg1 + 0x78))();
    }
    (***arg1)(arg1,1);
    return 0;
}

