
void method.CSfButtonThemeControl.virtual_0(ulong noname_0,int64_t arg1,int64_t arg2,uint64_t arg3,int64_t arg_30h)

{
    int iVar1;
    int iVar2;
    ulong uVar3;
    uchar auStack_48 [32];
    int ARG_1;
    uint uStack_24;
    uint uStack_20;
    uint uStack_1c;
    int64_t var_10h;
    
    var_10h = global.hTemplateFile.0x180327f38 ^ auStack_48;
    iVar1 = arg2;
    iVar2 = arg3;
    if (iVar1 == 1) {
        ARG_1 = *arg_30h;
        uStack_24 = *(arg_30h + 4);
        uStack_20 = *(arg_30h + 8);
        uStack_1c = *(arg_30h + 0xc);
        uVar3 = 0x210;
        if (iVar2 != 3) {
            uVar3 = 0x10;
        }
    }
    else if (iVar1 == 2) {
        ARG_1 = *arg_30h;
        uStack_24 = *(arg_30h + 4);
        uStack_20 = *(arg_30h + 8);
        uStack_1c = *(arg_30h + 0xc);
        if (iVar2 == 5) {
            uVar3 = 0x404;
        }
        else if (iVar2 == 6) {
            uVar3 = 0x1404;
        }
        else if (iVar2 == 7) {
            uVar3 = 0x604;
        }
        else if (iVar2 == 8) {
            uVar3 = 0x504;
        }
        else if (iVar2 == 1) {
            uVar3 = 4;
        }
        else if (iVar2 == 2) {
            uVar3 = 0x1004;
        }
        else if (iVar2 == 3) {
            uVar3 = 0x204;
        }
        else {
            if (iVar2 != 4) goto code_r0x000180253041;
            uVar3 = 0x104;
        }
    }
    else {
        if (iVar1 != 3) goto code_r0x000180253041;
        ARG_1 = *arg_30h;
        uStack_24 = *(arg_30h + 4);
        uStack_20 = *(arg_30h + 8);
        uStack_1c = *(arg_30h + 0xc);
        if (iVar2 == 5) {
            uVar3 = 0x400;
        }
        else if (iVar2 == 1) {
            uVar3 = 0;
        }
        else if (iVar2 == 6) {
            uVar3 = 0x1400;
        }
        else if (iVar2 == 2) {
            uVar3 = 0x1000;
        }
        else if (iVar2 == 8) {
            uVar3 = 0x500;
        }
        else if (iVar2 == 4) {
            uVar3 = 0x100;
        }
        else if (iVar2 == 7) {
            uVar3 = 0x600;
        }
        else if (iVar2 == 9) {
            uVar3 = 8;
        }
        else if (iVar2 == 10) {
            uVar3 = 0x1008;
        }
        else if (iVar2 == 0xb) {
            uVar3 = 0x208;
        }
        else {
            if (iVar2 != 0xc) goto code_r0x000180253041;
            uVar3 = 0x108;
        }
    }
    (*_sym.imp.USER32.dll_DrawFrameControl)(arg1,&ARG_1,4,uVar3);
code_r0x000180253041:
    fcn.1802a2a80(var_10h ^ auStack_48);
    return;
}

