
int method.CelastiqueSOLOV3.virtual_8(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    int64_t iVar1;
    int64_t *piVar2;
    uint64_t uVar3;
    int iVar4;
    int iVar5;
    
    iVar4 = 0;
    uVar3 = arg3 & 0xffffffff;
    if (arg2 == 0) {
        if (*(arg1 + 0x48) == '\0') {
            (**(**(arg1 + 0x10) + 0x20))();
            uVar3 = 0;
            *(arg1 + 0x48) = 1;
        }
    }
    else {
        (**(**(arg1 + 0x10) + 0x10))();
    }
    if (0 < *(arg1 + 0x20)) {
        do {
            iVar5 = 0;
            if (0 < *(arg1 + 0x34)) {
                piVar2 = arg4;
                do {
                    iVar1 = *piVar2;
                    piVar2 = piVar2 + 1;
                    iVar5 = iVar5 + 1;
                    *((arg1 - arg4) + 0x48 + piVar2) = iVar1 + iVar4 * 4;
                } while (iVar5 < *(arg1 + 0x34));
            }
            iVar5 = (**(**(arg1 + 0x18) + 0x20))(*(arg1 + 0x18),arg2,uVar3,arg1 + 0x50);
            if (iVar5 == -1) {
                if (iVar4 == 0) {
                    return -1;
                }
                return iVar4;
            }
            iVar4 = iVar4 + *(arg1 + 0x30);
            uVar3 = 0;
        } while (iVar4 < *(arg1 + 0x20));
    }
    if ((*(arg1 + 0x48) == '\0') && (iVar4 = (**(**(arg1 + 8) + 0x28))(), 0x400 < iVar4)) {
        piVar2 = *(arg1 + 8);
        iVar1 = *piVar2;
        iVar4 = (**(iVar1 + 0x28))(piVar2);
        (**(iVar1 + 0x10))(piVar2,iVar4 + -0x80);
        (**(**(arg1 + 0x18) + 0x18))(*(arg1 + 0x18),0xffffff80);
    }
    return 0;
}

