
ulong fcn.180226dc0(int64_t arg1,int arg2,int64_t arg3)

{
    int iVar1;
    int iVar2;
    uint32_t uVar3;
    uint32_t uVar4;
    int iVar5;
    bool bVar6;
    bool bVar7;
    
    iVar5 = arg3;
    iVar2 = (*_sym.imp.USER32.dll_IsWindowEnabled)(*(arg1 + 0x50));
    if (iVar2 != 0) {
        if ((((arg2 < *(arg1 + 200)) || (*(arg1 + 0xd0) <= arg2)) || (iVar5 < *(arg1 + 0xcc))) ||
           (*(arg1 + 0xd4) <= iVar5)) {
            iVar2 = *(arg1 + 0x30);
            if (iVar2 == 0) {
                return 0xffffffff;
            }
            if (*(arg1 + 0x8c) == -9999) {
                return 0xffffffff;
            }
            if (*(arg1 + 0x90) == -9999) {
                return 0xffffffff;
            }
        }
        else {
            iVar2 = *(arg1 + 0x30);
        }
        if (((iVar2 == 0) && (*(arg1 + 0xe0) <= arg2)) &&
           ((arg2 < *(arg1 + 0xe8) && ((*(arg1 + 0xe4) <= iVar5 && (iVar5 < *(arg1 + 0xec))))))) {
            return 5;
        }
        if (*(arg1 + 0x2c) == 0) {
            if (((iVar2 != 0) && (*(arg1 + 0x8c) != -9999)) &&
               (uVar3 = *(arg1 + 0x8c) - arg2, uVar4 = uVar3 >> 0x1f, 3 < (uVar3 ^ uVar4) - uVar4)) {
                return 5;
            }
            if (*(arg1 + 0xe8) <= arg2) {
                return 1;
            }
            iVar2 = *(arg1 + 0xe0);
            bVar7 = SBORROW4(arg2,iVar2);
            iVar1 = arg2 - iVar2;
            bVar6 = arg2 == iVar2;
        }
        else {
            if (((iVar2 != 0) && (*(arg1 + 0x90) != -9999)) &&
               (uVar3 = *(arg1 + 0x90) - iVar5, uVar4 = uVar3 >> 0x1f, 3 < (uVar3 ^ uVar4) - uVar4)) {
                return 5;
            }
            if (*(arg1 + 0xec) <= iVar5) {
                return 1;
            }
            iVar2 = *(arg1 + 0xe4);
            bVar7 = SBORROW4(iVar5,iVar2);
            iVar1 = iVar5 - iVar2;
            bVar6 = iVar5 == iVar2;
        }
        if (bVar6 || bVar7 != iVar1 < 0) {
            return 0;
        }
    }
    return 0xffffffff;
}

