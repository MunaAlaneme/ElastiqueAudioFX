
uint64_t fcn.180229040(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    bool bVar1;
    int16_t iVar2;
    uint64_t uVar3;
    uint32_t uVar4;
    uint32_t uVar5;
    uint32_t uVar6;
    int in_stack_00000028;
    int in_stack_00000030;
    int in_stack_00000038;
    
    uVar6 = arg4;
    uVar5 = arg3;
    uVar3 = arg3 & 0xffffffff;
    uVar4 = arg2;
    if ((in_stack_00000030 == 0) && (in_stack_00000030 = ((uVar6 - uVar5) + 5) / 10, in_stack_00000030 == 0)) {
        in_stack_00000030 = 1;
    }
    iVar2 = (*_sym.imp.USER32.dll_GetKeyState)(0x11);
    if (iVar2 < 0) {
        in_stack_00000030 = in_stack_00000030 * 10;
    }
    if (7 < arg1) goto code_r0x00018022912c;
    if (in_stack_00000038 == 0) {
    //switch table (1 cases) at 0x180229154
        switch(arg1 & 0xffffffffU) {
        case 0:
            goto code_r0x000180229124;
        case 1:
            goto code_r0x0001802290c9;
        case 2:
            goto code_r0x000180229120;
        case 3:
            goto code_r0x00018022911c;
        case 6:
            goto code_r0x0001802290eb;
        case 7:
code_r0x00018022912a:
            uVar4 = uVar6;
        }
        goto code_r0x00018022912c;
    }
    //switch table (1 cases) at 0x180229134
    switch(arg1 & 0xffffffffU) {
    case 0:
code_r0x0001802290c9:
        uVar4 = uVar4 + in_stack_00000028;
        break;
    case 1:
code_r0x000180229124:
        uVar4 = uVar4 - in_stack_00000028;
        break;
    case 2:
code_r0x00018022911c:
        uVar4 = uVar4 + in_stack_00000030;
        break;
    case 3:
code_r0x000180229120:
        uVar4 = uVar4 - in_stack_00000030;
        break;
    case 6:
        iVar2 = (*_sym.imp.USER32.dll_GetKeyState)(0x11);
        if (((iVar2 < 0) || (uVar6 < 1)) || (-1 < uVar5)) goto code_r0x00018022912a;
        uVar4 = 0;
        break;
    case 7:
code_r0x0001802290eb:
        goto code_r0x0001802290ed;
    }
code_r0x00018022912c:
    bVar1 = uVar5 <= uVar4;
    uVar5 = uVar4;
    if (bVar1) {
code_r0x0001802290ed:
        if (uVar6 < uVar5) {
            uVar5 = uVar6;
        }
        uVar3 = uVar5;
    }
    return uVar3;
}

