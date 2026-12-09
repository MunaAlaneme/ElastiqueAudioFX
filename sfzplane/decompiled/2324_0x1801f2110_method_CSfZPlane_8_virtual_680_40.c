
void method.CSfZPlane.8.virtual_680_40(int64_t arg1,int64_t arg2)

{
    int64_t *piVar1;
    float8 fVar2;
    int iVar3;
    float8 fVar4;
    float8 fVar5;
    uchar auStack_d8 [32];
    int iStack_b8;
    uint64_t uStack_b4;
    uint64_t uStack_ac;
    uchar auStack_98 [8];
    float8 fStack_90;
    float8 fStack_88;
    uint64_t uStack_38;
    
    uStack_38 = global.hTemplateFile.0x180327f38 ^ auStack_d8;
    piVar1 = arg1 + -0x1c0;
    sub.VCRUNTIME140.dll_memset(auStack_98,0,0x58);
    iVar3 = (**(*arg2 + 0x18))(arg2,&iStack_b8,0x14);
    if (((-1 < iVar3) && (iStack_b8 == 0x6c)) &&
       (((uStack_b4 == global.0x1802ca310 && (uStack_ac == global.0x1802ca318)) ||
        ((uStack_b4 == global.0x1803250a0 && (uStack_ac == global.0x1803250a8)))))) {
        iVar3 = (**(*arg2 + 0x18))(arg2,auStack_98,0x58);
        if ((uStack_b4 == global.0x1802ca310) && (uStack_ac == global.0x1802ca318)) {
            fVar2 = fStack_90 * global.0x1802caca0;
            fStack_90 = fVar2;
            fVar4 = sub.api_ms_win_crt_math_l1_1_0.dll_log(SUB84(fStack_88,0));
            fVar5 = sub.api_ms_win_crt_math_l1_1_0.dll_log(SUB84(global.0x1802cac80,0));
            fStack_88 = (fVar4 / fVar5) * global.0x1802cac90;
            uStack_b4 = global.0x1803250a0;
            uStack_ac = global.0x1803250a8;
        }
        else {
            fVar2 = fStack_90;
        }
        if (fVar2 != 0.0) {
            if (-1 < iVar3) {
                (**(*piVar1 + 0x20))(piVar1,auStack_98);
            }
            fcn.1801f02c0(piVar1,100);
        }
    }
    fcn.1802a2a80(uStack_38 ^ auStack_d8);
    return;
}

