
ulong fcn.180291580(int64_t arg1,int64_t arg2,int64_t arg3,ulong noname_3,int32_t arg_30h)

{
    int iVar1;
    ulong *puVar2;
    uint uVar3;
    uint uVar4;
    
    *arg1 = 0;
    puVar2 = fcn.1802961a0(0x30);
    if (puVar2 == NULL) {
        puVar2 = NULL;
    }
    else {
        puVar2[1] = 0;
        *puVar2 = vtable.CPTPreProcess.0;
        puVar2[2] = 0;
        puVar2[3] = 0;
        *(puVar2 + 4) = arg3;
        *(puVar2 + 0x24) = arg2;
        *(puVar2 + 5) = 0x2b11;
    }
    *arg1 = puVar2;
    if (puVar2 != NULL) {
        uVar4 = 1;
        uVar3 = 0;
        iVar1 = fcn.180293bd0(puVar2 + 1,3,0x4000,1);
        puVar2 = *arg1;
        if (iVar1 == 0) {
            iVar1 = fcn.1802919e0(puVar2 + 2,0x2b11,1,3);
            puVar2 = *arg1;
            if (iVar1 == 0) {
                (**(*puVar2[2] + 0x10))(puVar2[2],global.0x1802e4300,0,global.0x1802cb740,uVar3,uVar4);
                iVar1 = fcn.1802919e0(*arg1 + 0x18,0x2b11,1,4);
                puVar2 = *arg1;
                if (iVar1 == 0) {
                    (**(*puVar2[3] + 0x10))(puVar2[3],global.0x1802e42fc,0,global.0x1802cb740);
                    return 0;
                }
            }
        }
        if (puVar2 != NULL) {
            (***puVar2)(puVar2,1);
        }
        *arg1 = 0;
    }
    return 0xf4241;
}

