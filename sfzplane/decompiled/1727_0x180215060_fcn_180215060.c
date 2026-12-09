
void fcn.180215060(int64_t arg1,int64_t arg2,int64_t arg3,int *arg4)

{
    ulong *puVar1;
    ulong uVar2;
    double dVar3;
    int iVar4;
    int iVar5;
    int iVar6;
    int64_t iVar7;
    float8 fVar8;
    float8 fVar9;
    uchar auStack_68 [32];
    int aiStack_48 [4];
    uint64_t uStack_38;
    
    uStack_38 = global.hTemplateFile.0x180327f38 ^ auStack_68;
    iVar5 = arg3;
    if (arg4 == NULL) {
        arg4 = aiStack_48;
        (*_sym.imp.USER32.dll_GetClientRect)(*(arg1 + 0x20),aiStack_48);
    }
    dVar3 = global.0x1802cac78;
    iVar7 = *arg1;
    fVar8 = (arg4[2] - *arg4) / *(iVar7 + 0x26);
    fVar9 = (arg4[3] - arg4[1]) / *(iVar7 + 0x28);
    if (iVar5 == -1) {
        *arg2 = *(iVar7 + 0x22) * fVar8 + global.0x1802cac78;
        *(arg2 + 4) = *(*arg1 + 0x24) * fVar8 + dVar3;
        *(arg2 + 8) = *(*arg1 + 0x26) * fVar8 + *(*arg1 + 0x22) + dVar3;
        *(arg2 + 0xc) = *(*arg1 + 0x28) * fVar8 + *(*arg1 + 0x24) + dVar3;
    }
    else {
        iVar7 = iVar5 * 0x38;
        iVar4 = *(iVar7 + 0x12 + *(arg1 + 8)) * fVar8 + global.0x1802cac78;
        *arg2 = iVar4;
        iVar6 = *(iVar7 + 0x14 + *(arg1 + 8)) * fVar9 + dVar3;
        *(arg2 + 4) = iVar6;
        *(arg2 + 8) = *(iVar7 + 0x16 + *(arg1 + 8)) * fVar8 + iVar4 + dVar3;
        *(arg2 + 0xc) = *(iVar7 + 0x18 + *(arg1 + 8)) * fVar9 + iVar6 + dVar3;
        uVar2 = *(arg2 + 8);
        puVar1 = iVar5 * 0x78 + 100 + *(arg1 + 0x10);
        *puVar1 = *arg2;
        puVar1[1] = uVar2;
    }
    fcn.1802a2a80(uStack_38 ^ auStack_68);
    return;
}

