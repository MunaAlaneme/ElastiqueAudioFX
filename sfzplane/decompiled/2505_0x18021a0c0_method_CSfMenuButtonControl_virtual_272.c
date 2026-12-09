
void method.CSfMenuButtonControl.virtual_272(int64_t arg1,int64_t arg2)

{
    int64_t iVar1;
    uint64_t uVar2;
    int *piVar3;
    uint64_t uVar4;
    
    iVar1 = *(arg1 + 0x138);
    uVar2 = 0;
    uVar4 = *(arg1 + 0x140) - iVar1 >> 4;
    if (uVar4 != 0) {
        piVar3 = iVar1 + 8;
        do {
            if (*piVar3 == arg2) {
                if (uVar2 != -1) {
                    piVar3 = *(iVar1 + uVar2 * 0x10);
                    goto code_r0x00018021a108;
                }
                break;
            }
            uVar2 = uVar2 + 1;
            piVar3 = piVar3 + 4;
        } while (uVar2 < uVar4);
    }
    piVar3 = 0x1802cc00c;
code_r0x00018021a108:
    fcn.1802177a0(arg1,piVar3);
    *(arg1 + 0x98) = arg2;
    return;
}

