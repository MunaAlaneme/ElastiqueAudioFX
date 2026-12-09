
void method.CEnumMediaTypes.virtual_24(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    code *pcVar1;
    int iVar2;
    int iVar3;
    ulong *puVar4;
    uint32_t uVar5;
    uint64_t uVar6;
    uchar auStack_b8 [32];
    ulong uStack_98;
    ulong uStack_90;
    ulong uStack_88;
    ulong uStack_80;
    ulong uStack_78;
    ulong uStack_70;
    ulong uStack_68;
    ulong uStack_60;
    ulong uStack_58;
    uint uStack_50;
    uint uStack_4c;
    ulong uStack_48;
    uint64_t uStack_38;
    
    uStack_38 = global.hTemplateFile.0x180327f38 ^ auStack_b8;
    uVar6 = arg2 & 0xffffffff;
    if ((arg3 != 0) && (iVar2 = (**(**(arg1 + 0x10) + 0x20))(), iVar2 == *(arg1 + 0x18))) {
        uVar5 = arg2;
        if (arg4 == 0) {
            if (1 < uVar5) goto code_r0x0001802aa289;
        }
        else {
            *arg4 = 0;
        }
        iVar2 = 0;
        while (uVar5 != 0) {
            fcn.1802a73d0(&uStack_98);
            iVar3 = *(arg1 + 8);
            pcVar1 = *(**(arg1 + 0x10) + 0x68);
            *(arg1 + 8) = iVar3 + 1;
            iVar3 = (*pcVar1)(*(arg1 + 0x10),iVar3,&uStack_98);
            if (iVar3 != 0) {
code_r0x0001802aa265:
                fcn.1802a7380(&uStack_98);
                break;
            }
            puVar4 = (*_sym.imp.ole32.dll_CoTaskMemAlloc)(0x58);
            *arg3 = puVar4;
            if (puVar4 == NULL) goto code_r0x0001802aa265;
            arg3 = arg3 + 8;
            *puVar4 = uStack_98;
            puVar4[1] = uStack_90;
            iVar2 = iVar2 + 1;
            puVar4[2] = uStack_88;
            puVar4[3] = uStack_80;
            puVar4[4] = uStack_78;
            puVar4[5] = uStack_70;
            puVar4[6] = uStack_68;
            puVar4[7] = uStack_60;
            puVar4[8] = uStack_58;
            puVar4[9] = CONCAT44(uStack_4c,uStack_50);
            puVar4[10] = uStack_48;
            uStack_48 = 0;
            uStack_50 = 0;
            uStack_58 = 0;
            fcn.1802a7380(&uStack_98);
            uVar5 = uVar6 - 1;
            uVar6 = uVar5;
        }
        if (arg4 != 0) {
            *arg4 = iVar2;
        }
    }
code_r0x0001802aa289:
    fcn.1802a2a80(uStack_38 ^ auStack_b8);
    return;
}

