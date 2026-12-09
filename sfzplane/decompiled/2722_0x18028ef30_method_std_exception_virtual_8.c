
char * method.std::exception.virtual_8(int64_t arg1)

{
    char *pcVar1;
    
    pcVar1 = "Unknown exception";
    if (*(arg1 + 8) != NULL) {
        pcVar1 = *(arg1 + 8);
    }
    return pcVar1;
}

