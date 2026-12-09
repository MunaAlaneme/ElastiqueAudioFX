
ulong method.CMemAllocator.virtual_40(LPCRITICAL_SECTION lpCriticalSection)

{
    uint uVar1;
    int64_t iVar2;
    ulong *puVar3;
    int iVar4;
    uint in_register_0000000c;
    int64_t arg1;
    int64_t iVar5;
    ulong uVar6;
    int iVar7;
    int iVar8;
    
    arg1 = CONCAT44(in_register_0000000c,lpCriticalSection);
    iVar5 = arg1 + 0x20;
    uVar6 = 0;
    if (arg1 == 0) {
        iVar5 = 0;
    }
    (*_sym.imp.KERNEL32.dll_EnterCriticalSection)(iVar5);
    iVar7 = *(arg1 + 100);
    if (((iVar7 < 1) || (iVar8 = *(arg1 + 0x6c), iVar8 < 1)) || (iVar4 = *(arg1 + 0x70), iVar4 < 1)) {
        uVar6 = 0x80040212;
    }
    else if (*(arg1 + 0x78) != 0) {
        if (*(arg1 + 0x98) != 0) {
            fcn.1802ad010(arg1);
            iVar8 = *(arg1 + 0x6c);
            iVar4 = *(arg1 + 0x70);
            iVar7 = *(arg1 + 100);
        }
        iVar8 = *(arg1 + 0x74) + iVar8;
        if ((1 < iVar4) && (iVar8 % iVar4 != 0)) {
            iVar8 = iVar8 + (iVar4 - iVar8 % iVar4);
        }
        iVar2 = (*_sym.imp.KERNEL32.dll_VirtualAlloc)(0,iVar7 * iVar8,0x1000,4);
        *(arg1 + 0x98) = iVar2;
        if (iVar2 == 0) {
code_r0x0001802ad141:
            uVar6 = 0x8007000e;
        }
        else {
            if (*(arg1 + 0x68) < *(arg1 + 100)) {
                do {
                    puVar3 = fcn.1801f1ce0(0x60);
                    if (puVar3 == NULL) goto code_r0x0001802ad141;
                    uVar1 = *(arg1 + 0x6c);
                    puVar3[2] = *(arg1 + 0x74) + iVar2;
                    *puVar3 = vtable.CMediaSample.0;
                    puVar3[1] = 0;
                    *(puVar3 + 3) = uVar1;
                    *(puVar3 + 0x1c) = uVar1;
                    puVar3[4] = arg1;
                    puVar3[10] = 0;
                    puVar3[0xb] = 0;
                    puVar3[5] = *(arg1 + 0x48);
                    *(arg1 + 0x50) = *(arg1 + 0x50) + 1;
                    *(arg1 + 0x48) = puVar3;
                    *(arg1 + 0x68) = *(arg1 + 0x68) + 1;
                    iVar2 = iVar2 + iVar8;
                } while (*(arg1 + 0x68) < *(arg1 + 100));
            }
            *(arg1 + 0x78) = 0;
        }
    }
    (*_sym.imp.KERNEL32.dll_LeaveCriticalSection)(iVar5);
    return uVar6;
}

