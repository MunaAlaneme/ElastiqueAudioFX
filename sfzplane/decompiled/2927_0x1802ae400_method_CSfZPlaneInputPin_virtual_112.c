
uint32_t method.CSfZPlaneInputPin.virtual_112(uint64_t arg1)

{
    if (*(*(*(arg1 + 0x130) + 0xe0) + 0x30) == 0) {
        return 0x80040209;
    }
    if (*(arg1 + 0xe9) != '\0') {
        return 1;
    }
    if (*(*(arg1 + 0x50) + 0x28) == 0) {
        return 0x80040227;
    }
    return -(*(arg1 + 0x48) != '\0') & 0x8004020b;
}

