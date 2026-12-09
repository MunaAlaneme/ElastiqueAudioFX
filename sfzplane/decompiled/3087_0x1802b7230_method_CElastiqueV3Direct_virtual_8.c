
int method.CElastiqueV3Direct.virtual_8(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    ulong noname_1;
    int iVar1;
    int iVar2;
    int iVar3;
    uint uVar4;
    uint32_t uVar5;
    int iVar6;
    uint64_t uVar7;
    
    iVar1 = (**(*arg1 + 0x10))();
    iVar6 = 0;
    if (*(arg1 + 0x131) != '\0') {
        return 0;
    }
    iVar2 = (**(**(arg1 + 0x10) + 0xd8))();
    iVar3 = (**(*arg1 + 0x48))(arg1);
    uVar4 = (**(**(arg1 + 0x10) + 200))(*(arg1 + 0x10),iVar3 % iVar2 & 0xffffffff);
    *(arg1 + 0x124) = uVar4;
    *(arg1 + 0x128) = -iVar1;
    fcn.1802972f0(arg1 + 0x18,arg2,arg3 & 0xffffffff);
    fcn.1802b8480(arg1,iVar3 / iVar2 - 1);
    noname_1 = *(arg1 + 0xb0);
    uVar5 = (**(**(arg1 + 0x10) + 0xd8))();
    fcn.180296900(arg1 + 0x18,noname_1,uVar5);
    fcn.1802970e0(arg1 + 0x18);
    uVar5 = (**(*arg1 + 0x38))(arg1);
    if (0 < uVar5) {
        uVar7 = uVar5;
        do {
            (**(*arg1 + 0x20))(arg1);
            uVar7 = uVar7 - 1;
        } while (uVar7 != 0);
    }
    *(arg1 + 0x132) = 1;
    if (arg4 != 0) {
        iVar6 = (**(*arg1 + 0x30))(arg1,arg4);
    }
    uVar4 = fcn.1802b8500(arg1,iVar1 - iVar6);
    *(arg1 + 0x120) = uVar4;
    *(arg1 + 0x131) = 1;
    return iVar6;
}

