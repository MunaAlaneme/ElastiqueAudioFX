
void fcn.18020c350(ulong noname_0,int64_t arg1,ulong noname_2,int64_t arg2)

{
    float8 in_XMM0_Qa;
    float8 arg3;
    int iStackX_8;
    float8 fStackX_18;
    int64_t iStackX_20;
    
    if (global.0x1802caca0 <= in_XMM0_Qa) {
        iStackX_8 = SUB84((in_XMM0_Qa - *0x1802cc818) + global.0x1802cc820,0);
        fStackX_18 = iStackX_8;
        iStackX_20 = arg2;
        sym.sfzplane_x64.dll_SfVPrintF(arg1,0x1802cc7f8,&fStackX_18);
        return;
    }
    if (in_XMM0_Qa < global.0x1802cb028) {
        arg3 = (in_XMM0_Qa * global.0x1802caca0) / global.0x1802caca0 + global.0x1802cafe0;
    }
    else {
        arg3 = (in_XMM0_Qa * global.0x1802cb028) / global.0x1802cb028 + global.0x1802cafe8;
    }
    sym.sfzplane_x64.dll_SfPrintF(arg1,0x1802cc808,arg3,arg2);
    if (*arg1 == 0x2e) {
        *(arg1 + 6) = 0;
        return;
    }
    *(arg1 + 8) = 0;
    return;
}

