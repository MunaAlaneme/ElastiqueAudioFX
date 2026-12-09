
ulong method.CelastiqueSOLOV3.virtual_120(int64_t arg1)

{
    int64_t *piVar1;
    int iVar2;
    int64_t in_RDX;
    uint64_t arg3;
    
    fcn.18028b5a0(arg1 + 8,in_RDX);
    piVar1 = *(arg1 + 8);
    if ((piVar1 != NULL) && (iVar2 = (**(*piVar1 + 0x18))(piVar1,0x800), iVar2 == 0)) {
        arg3 = *(arg1 + 0x20);
        *(arg1 + 0x30) = *(arg1 + 0x20);
        iVar2 = fcn.180285dd0(arg1 + 0x18,*(arg1 + 8),arg3,*(arg1 + 0x34));
        if (iVar2 == 0) {
            if (*(arg1 + 0x4c) == 4) {
                (**(*arg1 + 0x20))();
                iVar2 = fcn.18028b6c0(arg1 + 0x10,*(arg1 + 8),*(arg1 + 0x2c),0);
                if (iVar2 == 0) {
                    return 0;
                }
            }
            else {
                (**(*arg1 + 0x20))(arg1);
                iVar2 = fcn.18028b6c0(arg1 + 0x10,*(arg1 + 8),arg3,0x800);
                if (iVar2 == 0) {
                    (**(**(arg1 + 0x18) + 0x40))(*(arg1 + 0x18),1);
                    return 0;
                }
            }
        }
    }
    return 0xf4241;
}

