
void fcn.1802049e0(uint64_t arg1,uint64_t arg2,int64_t arg3)

{
    ulong *puVar1;
    ulong *puVar2;
    ulong uVar3;
    ulong *puVar4;
    int64_t iVar5;
    
    if (arg1 != arg2) {
        iVar5 = arg3 - arg1;
        puVar4 = arg1 + 0x18;
        do {
            *(iVar5 + -8 + puVar4) = 0;
            *(iVar5 + puVar4) = 0;
            uVar3 = puVar4[-2];
            puVar1 = puVar4 + 5;
            *arg3 = puVar4[-3];
            *(arg3 + 8) = uVar3;
            uVar3 = *puVar4;
            *(arg3 + 0x10) = puVar4[-1];
            *(arg3 + 0x18) = uVar3;
            puVar4[-1] = 0;
            arg3 = arg3 + 0x28;
            *puVar4 = 7;
            *(puVar4 + -3) = 0;
            *(iVar5 + -0x20 + puVar1) = *(puVar4 + 1);
            *(iVar5 + -0x1c + puVar1) = *(puVar4 + 0xc);
            *(iVar5 + -0x1b + puVar1) = *(puVar4 + 0xd);
            puVar2 = puVar4 + 2;
            puVar4 = puVar1;
        } while (puVar2 != arg2);
    }
    return;
}

