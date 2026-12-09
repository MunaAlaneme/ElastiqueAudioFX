
uint method.CPitchMarks.virtual_80(int64_t arg1)

{
    if (*(arg1 + 0xc) < 1) {
        return 0xffffffff;
    }
    return *(*(arg1 + 0x10) + -0x18 + *(arg1 + 0xc) * 0x18);
}

