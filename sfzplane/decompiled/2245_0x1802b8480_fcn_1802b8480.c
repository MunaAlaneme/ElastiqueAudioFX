
void fcn.1802b8480(int64_t arg1,int64_t arg2)

{
    ulong noname_1;
    char cVar1;
    uint32_t uVar2;
    uint64_t uVar3;
    
    if (0 < arg2) {
        uVar3 = arg2 & 0xffffffff;
        do {
            noname_1 = *(arg1 + 0xb0);
            uVar2 = (**(**(arg1 + 0x10) + 0xd8))();
            cVar1 = fcn.180296900(arg1 + 0x18,noname_1,uVar2);
            if (cVar1 != '\0') {
                (**(**(arg1 + 0x10) + 0x40))(*(arg1 + 0x10),*(arg1 + 0xb0));
            }
            uVar3 = uVar3 - 1;
        } while (uVar3 != 0);
    }
    return;
}

