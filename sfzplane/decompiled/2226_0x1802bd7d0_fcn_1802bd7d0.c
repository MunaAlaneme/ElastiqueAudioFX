
void fcn.1802bd7d0(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    int iVar1;
    int iVar2;
    int iVar3;
    size_t n;
    int64_t iVar4;
    int iVar5;
    int iVar6;
    int iVar7;
    float fVar8;
    float in_stack_00000028;
    
    iVar7 = arg4;
    iVar6 = arg3;
    if ((iVar7 == *(arg1 + 0x468)) && (iVar6 == *(arg1 + 0x464))) {
        return;
    }
    iVar5 = 0;
    if (iVar6 != *(arg1 + 0x464)) {
        iVar3 = *(arg1 + 0x324);
        fVar8 = iVar6 * global.0x1802e4270;
        if (0 < iVar3) {
            iVar4 = 0;
            iVar1 = 0;
            do {
                iVar2 = iVar1 + 1;
                *(iVar4 + **(arg1 + 0x310)) = iVar1;
                iVar4 = iVar4 + 4;
                iVar1 = iVar2;
            } while (iVar2 < *(arg1 + 0x324));
        }
        (*global.0x18033d410)(**(arg1 + 0x310),fVar8 / iVar3);
    }
    iVar3 = *(arg1 + 0x344);
    fVar8 = *(arg1 + 0x48c);
    if (global.0x1802e3a10 <= in_stack_00000028) {
        if (global.0x1802e3a10 <= fVar8) goto code_r0x0001802bd977;
        iVar4 = 2;
    }
    else {
        if ((0.0 < fVar8) && (fVar8 < global.0x1802e3a10)) goto code_r0x0001802bd977;
        iVar4 = 1;
    }
    n = iVar3 << 2;
    sub.VCRUNTIME140.dll_memcpy(**(arg1 + 0x2f0),**(arg1 + 0x3b0),n);
    (*global.0x18033d410)(**(arg1 + 0x2f0));
    (*global.0x18033d3f8)(**(arg1 + 0x2f0));
    sub.VCRUNTIME140.dll_memcpy(**(arg1 + 0x330),**(arg1 + 0x2f0),n);
    do {
        (*global.0x18033d408)(**(arg1 + 0x330),**(arg1 + 0x2f0),iVar3);
        iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
code_r0x0001802bd977:
    sub.VCRUNTIME140.dll_memcpy(**(arg1 + 0x350),**(arg1 + 0x330),*(arg1 + 0x364) << 2);
    if (*(arg1 + 0x47c) == 0) {
        fcn.1802b95f0(arg1 + 0x368,arg1 + 0x328,arg1 + 0x348,arg2 & 0xffffffffU);
    }
    else {
        iVar3 = 0;
        if (0 < *(arg1 + 0x46c)) {
            iVar4 = 0;
            do {
                (*global.0x18033d408)(*(iVar4 + *(arg1 + 0x70)),**(arg1 + 0x370),*(arg1 + 0x458));
                iVar3 = iVar3 + 1;
                iVar4 = iVar4 + 8;
            } while (iVar3 < *(arg1 + 0x46c));
        }
        fcn.1802b95f0(arg1 + 0x368,arg1 + 0x328,arg1 + 0x348,arg2 & 0xffffffffU);
        if (0 < *(arg1 + 0x46c)) {
            iVar4 = 0;
            do {
                (*global.0x18033d418)(*(iVar4 + *(arg1 + 0x70)),**(arg1 + 0x370),*(arg1 + 0x458));
                iVar5 = iVar5 + 1;
                iVar4 = iVar4 + 8;
            } while (iVar5 < *(arg1 + 0x46c));
        }
    }
    *(arg1 + 0x490) = in_stack_00000028;
    *(arg1 + 0x468) = iVar7;
    *(arg1 + 0x464) = iVar6;
    *(arg1 + 0x460) = iVar7;
    *(arg1 + 0x458) = arg2;
    if (*(arg1 + 0x47c) == 0) {
        *(arg1 + 0x48c) = in_stack_00000028;
    }
    return;
}

