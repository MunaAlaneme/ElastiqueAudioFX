
void method.CElastiqueV3Direct.virtual_168(int64_t arg1,int64_t arg2,int64_t arg3)

{
    int64_t *piVar1;
    int iVar2;
    int iVar3;
    
    piVar1 = *(arg1 + 0x10);
    iVar2 = (**(*piVar1 + 0x80))(piVar1);
    iVar3 = (**(*piVar1 + 0xf8))(piVar1);
    *arg2 = iVar2 + iVar3 + *(arg1 + 0x120);
    iVar2 = (**(**(arg1 + 0x10) + 0xf8))();
    *arg3 = iVar2 + *(arg1 + 0x128);
    return;
}

