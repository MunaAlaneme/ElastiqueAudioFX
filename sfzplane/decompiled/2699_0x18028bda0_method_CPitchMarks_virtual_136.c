
float method.CPitchMarks.virtual_136(int64_t arg1,int64_t arg2)

{
    int iVar1;
    
    iVar1 = arg2;
    if ((iVar1 < 0) || (*(arg1 + 0xc) <= iVar1)) {
        return global.0x1802cd990;
    }
    return *(*(arg1 + 0x10) + 0x10 + iVar1 * 0x18);
}

