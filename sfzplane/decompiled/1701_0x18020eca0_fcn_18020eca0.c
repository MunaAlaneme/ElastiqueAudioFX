
void fcn.18020eca0(int64_t arg1,int64_t arg2,int64_t arg3)

{
    ulong *arg3_00;
    code *pcVar1;
    ulong uVar2;
    
    arg3_00 = *(arg2 + 8);
    uVar2 = fcn.18020ec20(arg1,arg2,arg3_00,arg3);
    if (*(arg1 + 8) == 0xaaaaaaaaaaaaaa9) {
        sub.MSVCP140.dll___Xlength_error_std__YAXPEBD_Z("list<T> too long");
        pcVar1 = swi(3);
        (*pcVar1)();
        return;
    }
    *(arg1 + 8) = *(arg1 + 8) + 1;
    *(arg2 + 8) = uVar2;
    *arg3_00 = uVar2;
    return;
}

