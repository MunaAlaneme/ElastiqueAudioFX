
ulong sym.sfzplane_x64.dll_SfAudio_IsEqualFormat(uint64_t arg1,int64_t arg2)

{
    if (((*(arg1 + 2) == *(arg2 + 2)) && (*(arg1 + 4) == *(arg2 + 4))) &&
       (CONCAT22(*(arg1 + 0xe),*arg1) == CONCAT22(*(arg2 + 0xe),*arg2))) {
        return 1;
    }
    return 0;
}

