
ulong method.CPSOLAAnalysis.virtual_32(int64_t arg1)

{
    int iVar1;
    int iVar2;
    
    iVar2 = *(arg1 + 0x7c) + *(arg1 + 0x88);
    iVar1 = (**(**(arg1 + 8) + 0x50))();
    while (iVar1 < iVar2) {
        iVar1 = *(arg1 + 0xa8) - *(arg1 + 0x88);
        if (iVar1 < 1) break;
        sub.VCRUNTIME140.dll_memset(*(arg1 + 0xc0) + *(arg1 + 0x88) * 4,0,iVar1 << 2);
        *(arg1 + 0x88) = *(arg1 + 0x88) + iVar1;
        (**(*arg1 + 0x10))(arg1,0,0);
        iVar1 = (**(**(arg1 + 8) + 0x50))();
    }
    iVar1 = (**(**(arg1 + 8) + 0x50))();
    while (iVar2 <= iVar1) {
        (**(**(arg1 + 8) + 0x48))();
        iVar1 = (**(**(arg1 + 8) + 0x50))();
    }
    (**(**(arg1 + 8) + 0x38))(*(arg1 + 8),iVar2,0,0,0,0,0);
    return 0;
}

