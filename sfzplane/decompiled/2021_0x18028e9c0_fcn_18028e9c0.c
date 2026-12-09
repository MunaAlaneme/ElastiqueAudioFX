
ulong fcn.18028e9c0(uint64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    ulong *puVar1;
    uint32_t *puVar2;
    int iVar3;
    ulong uVar4;
    ulong *puVar5;
    void *s;
    int64_t noname_3;
    int32_t unaff_R15D;
    
    *arg1 = 0;
    if (arg2 < 8000) {
        uVar4 = 0x4c4b44;
    }
    else {
        noname_3 = arg4;
        puVar5 = fcn.1802961a0(0x50);
        if (puVar5 == NULL) {
            puVar5 = NULL;
        }
        else {
            *puVar5 = vtable.CPitchTrack.0;
            *(puVar5 + 0x3c) = 0;
            *(puVar5 + 0x44) = 0;
            *(puVar5 + 0x4c) = 0;
            puVar5[1] = 0;
            puVar5[2] = 0;
            puVar5[6] = 0;
            *(puVar5 + 7) = 0;
            puVar5[3] = 0;
            if (arg4 == 0) {
                *(puVar5 + 4) = 0x1000;
                *(puVar5 + 0x24) = 0x100;
                *(puVar5 + 5) = 0x400;
            }
            else if (arg4 == 1) {
                *(puVar5 + 4) = 0x2000;
                *(puVar5 + 0x24) = 0x80;
                *(puVar5 + 5) = 0x400;
            }
        }
        *arg1 = puVar5;
        if (puVar5 != NULL) {
            iVar3 = fcn.18028e8e0(puVar5 + 3,0x4000);
            if (iVar3 == 0) {
                puVar1 = puVar5[3];
                *puVar1 = 0;
                *(puVar1 + 1) = 0;
                if (puVar1[3] != NULL) {
                    sub.VCRUNTIME140.dll_memset(puVar1[3],0,*(puVar1 + 0xc) << 2);
                }
                puVar2 = puVar5[3];
                *puVar2 = (puVar2[3] - *(puVar5 + 5)) + *(puVar5 + 0x24) & puVar2[4];
                s = fcn.1802961a0(*(puVar5 + 4) * 4);
                puVar5[6] = s;
                if (s == NULL) {
                    iVar3 = 0xf4241;
                }
                else {
                    sub.VCRUNTIME140.dll_memset(s,0,*(puVar5 + 4) << 2);
                    iVar3 = 0;
                }
            }
            else {
                iVar3 = 0xf4241;
            }
            puVar5 = *arg1;
            if (iVar3 == 0) {
                iVar3 = fcn.180291580(puVar5 + 1,arg2 & 0xffffffff,arg3 & 0xffffffff,noname_3,unaff_R15D);
                puVar5 = *arg1;
                if (iVar3 == 0) {
                    iVar3 = fcn.18028fa20(puVar5 + 2,0x2b11,*(puVar5 + 4),*(puVar5 + 5));
                    if (iVar3 == 0) {
                        return 0;
                    }
                    fcn.1802916c0(*arg1 + 8);
                    puVar5 = *arg1;
                    if (puVar5 != NULL) {
                        (***puVar5)(puVar5,1);
                    }
                }
                else if (puVar5 != NULL) {
                    (***puVar5)(puVar5,1);
                }
            }
            else if (puVar5 != NULL) {
                (***puVar5)(puVar5,1);
            }
            *arg1 = 0;
        }
        uVar4 = 0xf4241;
    }
    return uVar4;
}

