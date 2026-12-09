
uint method.CDynamicOutputPin.virtual_184(LPCRITICAL_SECTION lpCriticalSection)

{
    int64_t iVar1;
    int iVar2;
    uint uVar3;
    uint in_register_0000000c;
    int64_t iVar4;
    ulong uStack_18;
    ulong uStack_10;
    
    iVar4 = CONCAT44(in_register_0000000c,lpCriticalSection);
    iVar1 = iVar4 + 0xf0;
    (*_sym.imp.KERNEL32.dll_EnterCriticalSection)(iVar1);
    iVar2 = *(iVar4 + 0x128);
    do {
        if (iVar2 != 2) {
            *(iVar4 + 0x130) = *(iVar4 + 0x130) + 1;
            uVar3 = 0;
code_r0x0001802ab889:
            (*_sym.imp.KERNEL32.dll_LeaveCriticalSection)(iVar1);
            return uVar3;
        }
        (*_sym.imp.KERNEL32.dll_LeaveCriticalSection)(iVar1);
        uStack_18 = *(iVar4 + 0x118);
        uStack_10 = *(iVar4 + 0x138);
        iVar2 = (*_sym.imp.KERNEL32.dll_WaitForMultipleObjects)(2,&uStack_18,0,0xffffffff);
        (*_sym.imp.KERNEL32.dll_EnterCriticalSection)(iVar1);
        if (iVar2 != 0) {
            if (iVar2 == 1) {
                uVar3 = 0x80040223;
            }
            else if (iVar2 == -1) {
                uVar3 = fcn.1802a6a50();
            }
            else {
                uVar3 = 0x8000ffff;
            }
            goto code_r0x0001802ab889;
        }
        iVar2 = *(iVar4 + 0x128);
    } while( true );
}

