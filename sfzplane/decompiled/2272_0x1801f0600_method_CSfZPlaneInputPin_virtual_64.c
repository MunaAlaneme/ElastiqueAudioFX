
void method.CSfZPlaneInputPin.virtual_64(int64_t arg1,int64_t arg2)

{
    int64_t *piVar1;
    int64_t iVar2;
    uint16_t uVar3;
    int iVar4;
    uchar auStack_a8 [32];
    uchar auStack_88 [72];
    uint32_t uStack_40;
    int64_t iStack_38;
    uint64_t uStack_28;
    
    uStack_28 = global.hTemplateFile.0x180327f38 ^ auStack_a8;
    iVar4 = (**(**(arg1 + 0x130) + 0x50))();
    if (iVar4 == 0) {
        piVar1 = *(arg1 + 0x130);
        iVar2 = piVar1[0x1c];
        if (((iVar2 != 0) && (*(iVar2 + 0x30) != 0)) && (iVar4 = (**(*piVar1 + 0x58))(piVar1,arg2), iVar4 != 0)) {
            fcn.1802a74a0(auStack_88,arg2,0);
            if (0x10 < uStack_40) {
                *(iStack_38 + 0x10) = 0;
            }
            iVar4 = fcn.1801f8390(piVar1 + 0x1d,iStack_38);
            uVar3 = (*(iStack_38 + 0xe) >> 3) * *(iStack_38 + 2);
            *(iStack_38 + 0xc) = uVar3;
            *(iStack_38 + 8) = *(iStack_38 + 4) * uVar3;
            if (iVar4 == 0) {
                (**(**(iVar2 + 0x30) + 0x58))(*(iVar2 + 0x30),auStack_88);
            }
            fcn.1802a7380(auStack_88);
        }
    }
    fcn.1802a2a80(uStack_28 ^ auStack_a8);
    return;
}

