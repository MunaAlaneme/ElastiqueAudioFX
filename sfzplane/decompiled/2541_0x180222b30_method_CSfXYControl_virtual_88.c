
void method.CSfXYControl.virtual_88(int64_t arg1,int64_t arg2,int64_t arg3)

{
    int iVar1;
    int iVar2;
    int iVar3;
    float fVar4;
    float8 fVar5;
    float fVar6;
    uint32_t uVar7;
    uint32_t uVar8;
    
    iVar2 = arg3;
    iVar3 = arg2;
    (*_sym.imp.USER32.dll_SetFocus)(*(arg1 + 0x20));
    fVar4 = iVar3;
    *(arg1 + 0x208) = iVar3;
    *(arg1 + 0x20c) = iVar2;
    *(arg1 + 0x210) = 0;
    *(arg1 + 0x218) = 0;
    fVar6 = iVar2;
    if ((((fVar4 < *(arg1 + 0x138)) || (*(arg1 + 0x138) + *(arg1 + 0x140) <= fVar4)) || (fVar6 < *(arg1 + 0x13c))) ||
       (*(arg1 + 0x13c) + *(arg1 + 0x144) <= fVar6)) {
        if ((((*(arg1 + 0xe8) != 0) || (*(arg1 + 0x22c) == 0)) ||
            ((fVar4 < *(arg1 + 0x148) || ((*(arg1 + 0x148) + *(arg1 + 0x150) <= fVar4 || (fVar6 < *(arg1 + 0x14c)))))))
           || (*(arg1 + 0x14c) + *(arg1 + 0x154) <= fVar6)) {
            if ((((fVar4 < *(arg1 + 0x158)) || (*(arg1 + 0x158) + *(arg1 + 0x160) <= fVar4)) ||
                (fVar6 < *(arg1 + 0x15c))) || (*(arg1 + 0x15c) + *(arg1 + 0x164) <= fVar6)) {
                if (((fVar4 < *(arg1 + 0x168)) || (*(arg1 + 0x168) + *(arg1 + 0x170) <= fVar4)) ||
                   ((fVar6 < *(arg1 + 0x16c) || (*(arg1 + 0x16c) + *(arg1 + 0x174) <= fVar6)))) {
                    if (((*(arg1 + 0xe8) != 0) || (*(arg1 + 0x22c) == 0)) ||
                       (iVar1 = fcn.180215260(arg1 + 0x178), iVar1 == 0)) goto code_r0x000180222ed0;
                    (*_sym.imp.USER32.dll_SetCapture)(*(arg1 + 0x20));
                    *(arg1 + 0x1d8) = 1;
                    fVar4 = *(arg1 + 0x188) + *(arg1 + 0x14c);
                    *(arg1 + 0x1fc) = iVar3 - (*(arg1 + 0x188) + *(arg1 + 0x138));
                    goto code_r0x000180222e81;
                }
                (*_sym.imp.USER32.dll_SetCapture)(*(arg1 + 0x20));
                *(arg1 + 0x1d4) = 1;
                *(arg1 + 0x1fc) = iVar3 - (*(arg1 + 0x188) + *(arg1 + 0x138));
                *(arg1 + 0x200) = iVar2 - (*(arg1 + 0x188) + *(arg1 + 0x13c));
                fcn.180211a10(arg1);
                *(arg1 + 0x214) = 1;
            }
            else {
                (*_sym.imp.USER32.dll_SetCapture)(*(arg1 + 0x20));
                *(arg1 + 0x1d0) = 1;
                *(arg1 + 0x1fc) = iVar3 - (*(arg1 + 0x188) + *(arg1 + 0x138));
                *(arg1 + 0x200) = iVar2 - (*(arg1 + 0x188) + *(arg1 + 0x13c));
                fcn.180211a10(arg1);
                *(arg1 + 0x210) = 1;
            }
        }
        else {
            if (*(arg1 + 0xd8) == 0.0) goto code_r0x000180222ed0;
            (*_sym.imp.USER32.dll_SetCapture)(*(arg1 + 0x20));
            fVar4 = *(arg1 + 0x188) + *(arg1 + 0x14c);
            *(arg1 + 0x1cc) = 1;
code_r0x000180222e81:
            *(arg1 + 0x204) = iVar2 - fVar4;
            fcn.180211a10(arg1);
            *(arg1 + 0x218) = 1;
        }
    }
    else {
        (*_sym.imp.USER32.dll_SetCapture)(*(arg1 + 0x20));
        *(arg1 + 0x1c8) = 1;
        *(arg1 + 0x1fc) = iVar3 - (*(arg1 + 0x188) + *(arg1 + 0x138));
        *(arg1 + 0x200) = iVar2 - (*(arg1 + 0x188) + *(arg1 + 0x13c));
        fcn.180211a10(arg1);
        *(arg1 + 0x210) = 1;
        *(arg1 + 0x214) = 1;
    }
    if (*(arg1 + 0x220) != 0) {
        (*_sym.imp.USER32.dll_SetTimer)(*(arg1 + 0x20),1000,0x32);
        *(arg1 + 0x224) = 1;
    }
code_r0x000180222ed0:
    uVar7 = SUB84(global.0x1802cb770,0);
    uVar8 = global.0x1802cb770 >> 0x20;
    if ((*(arg1 + 0x19c) == 0.0) ||
       (fVar5 = *(arg1 + 0xb0) / *(arg1 + 0x19c),
       CONCAT44(fVar5 >> 0x20 & uVar8,SUB84(fVar5,0) & uVar7) < *(arg1 + 0x1b8))) {
        *(arg1 + 0x210) = 0;
    }
    if ((*(arg1 + 0x1a0) == 0.0) ||
       (fVar5 = *(arg1 + 0xd0) / *(arg1 + 0x1a0),
       CONCAT44(fVar5 >> 0x20 & uVar8,SUB84(fVar5,0) & uVar7) < *(arg1 + 0x1c0))) {
        *(arg1 + 0x214) = 0;
    }
    fVar5 = *(arg1 + 0x13c) - *(arg1 + 0x198) * global.0x1802cd978;
    if (global.0x1802cdea0 < CONCAT44(fVar5 >> 0x20 & uVar8,SUB84(fVar5,0) & uVar7)) {
        *(arg1 + 0x218) = 0;
    }
    return;
}

