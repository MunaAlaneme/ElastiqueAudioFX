
void fcn.18028b0c0(int64_t arg1,int64_t arg2,int64_t arg3)

{
    int iVar1;
    int64_t iVar2;
    void *s1;
    uint32_t uVar3;
    int iVar4;
    void *s2;
    int64_t iVar5;
    float fVar6;
    int aiStackX_8 [2];
    float afStackX_10 [2];
    
    fVar6 = global.0x1802cb740 / *(arg1 + 8);
    (*global.0x18033d440)(arg2,global.0x1802e3800,global.0x1802e3800,*(arg1 + 8) >> 1);
    uVar3 = *(arg1 + 8);
    aiStackX_8[0] = 1;
    if (2 < (uVar3 & 0xfffffffe)) {
        do {
            *(arg2 + (uVar3 - aiStackX_8[0]) * 4) = *(arg2 + aiStackX_8[0] * 4);
            uVar3 = *(arg1 + 8);
            aiStackX_8[0] = aiStackX_8[0] + 1;
        } while (aiStackX_8[0] < uVar3 >> 1);
    }
    afStackX_10[0] = global.0x1802e3ae0;
    *(arg2 + (uVar3 >> 1) * 4) = *(arg2 + -4 + (uVar3 >> 1) * 4);
    (*global.0x18033d3b8)(*(arg1 + 0x28));
    if (*(arg1 + 0x18) <= afStackX_10[0] && afStackX_10[0] != *(arg1 + 0x18)) {
        do {
            (****(arg1 + 0x38))(*(arg1 + 0x38),*(arg1 + 0x20),arg2);
            (*global.0x18033d400)(*(arg1 + 0x20),*(arg1 + 0x28),*(arg1 + 8));
            (*global.0x18033d408)(*(arg1 + 0x20),*(arg1 + 0x30),*(arg1 + 8));
            (*global.0x18033d3f0)(*(arg1 + 0x20),*(arg1 + 0x28),*(arg1 + 8));
            sub.VCRUNTIME140.dll_memcpy(*(arg1 + 0x28),*(arg1 + 0x20),*(arg1 + 8) << 2);
            (**(**(arg1 + 0x38) + 8))(*(arg1 + 0x38),arg3,*(arg1 + 0x20));
            (*global.0x18033d410)(arg3,fVar6,*(arg1 + 8));
            (*global.0x18033d3e8)(arg2,arg3,*(arg1 + 8));
            sub.VCRUNTIME140.dll_memcpy(*(arg1 + 0x20),arg2,*(arg1 + 8) << 2);
            (*global.0x18033d400)(*(arg1 + 0x20),arg3,*(arg1 + 8));
            (*global.0x18033d3c0)(*(arg1 + 0x20),afStackX_10,aiStackX_8,*(arg1 + 8));
        } while (*(arg1 + 0x18) <= afStackX_10[0] && afStackX_10[0] != *(arg1 + 0x18));
    }
    iVar1 = fcn.180296410();
    if (-1 < iVar1) {
        if (iVar1 < 9) {
            iVar1 = *(arg1 + 8);
            iVar4 = 0;
            if (0 < iVar1) {
                iVar5 = 0;
                do {
                    iVar2 = iVar4;
                    iVar4 = iVar4 + 1;
                    *(iVar5 + *(arg1 + 0x20)) = *(arg3 + (iVar2 >> 1) * 4);
                    iVar1 = *(arg1 + 8);
                    iVar5 = iVar5 + 4;
                } while (iVar4 < iVar1);
            }
            s2 = *(arg1 + 0x20);
            s1 = arg3;
        }
        else {
            if (0xb < iVar1) goto code_r0x00018028b2e2;
            iVar1 = *(arg1 + 8) >> 1;
            s1 = arg3 + (*(arg1 + 8) >> 1) * 4;
            s2 = arg3;
        }
        sub.VCRUNTIME140.dll_memcpy(s1,s2,iVar1 << 2);
    }
code_r0x00018028b2e2:
    (*global.0x18033d430)(arg3,*(arg1 + 8));
    return;
}

