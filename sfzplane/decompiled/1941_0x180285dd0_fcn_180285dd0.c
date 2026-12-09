
ulong fcn.180285dd0(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    ulong *puVar1;
    int iVar2;
    int64_t arg1_00;
    int64_t arg1_01;
    ulong uVar3;
    
    arg1_00 = fcn.1802961a0(0xd8);
    arg1_01 = 0;
    if (arg1_00 != 0) {
        arg1_01 = fcn.180287b80(arg1_00,arg2,arg3 & 0xffffffff,arg4 & 0xffffffff);
    }
    *arg1 = arg1_01;
    iVar2 = fcn.180288640(arg1_01);
    if (iVar2 == 0) {
        uVar3 = 0;
    }
    else {
        puVar1 = *arg1;
        if (puVar1 != NULL) {
            (***puVar1)(puVar1,1);
        }
        *arg1 = 0;
        uVar3 = 0xf4241;
    }
    return uVar3;
}

