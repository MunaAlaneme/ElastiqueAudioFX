
void fcn.1801f6c60(int64_t arg1,int arg2,int64_t arg3,int64_t arg4)

{
    int64_t *piVar1;
    int iVar2;
    int aiStackX_10 [2];
    
    iVar2 = arg3;
    aiStackX_10[0] = arg2;
    if ((arg4 == '\0') || (piVar1 = *(arg1 + 0x78), piVar1 == NULL)) {
    //switch table (6 cases) at 0x1801f6ddc
        switch(arg2) {
        case 0:
        case 1:
            *(arg1 + 0xe0) = 0;
            break;
        case 2:
        case 3:
            *(arg1 + 0xe0) = 3;
            break;
        case 4:
            *(arg1 + 0xe0) = 1;
            break;
        case 5:
            *(arg1 + 0xe0) = 2;
        }
    }
    else {
        if (arg2 == 0) {
            aiStackX_10[0] = 0;
        }
        else if (arg2 == 1) {
            aiStackX_10[0] = 4;
        }
        else if (arg2 == 2) {
            aiStackX_10[0] = 5;
        }
        else if (arg2 == 3) {
            aiStackX_10[0] = 2;
        }
        (**(*piVar1 + 0xe0))(piVar1);
        (**(**(arg1 + 0x78) + 0xd8))(*(arg1 + 0x78),aiStackX_10);
    //switch table (6 cases) at 0x1801f6dc4
        switch(aiStackX_10[0]) {
        case 0:
        case 1:
            *(arg1 + 0xe0) = 0;
            break;
        case 2:
        case 3:
            *(arg1 + 0xe0) = 3;
            break;
        case 4:
            *(arg1 + 0xe0) = 1;
            break;
        case 5:
            *(arg1 + 0xe0) = 2;
        }
        if (arg2 != *(arg1 + 0xe0)) {
            iVar2 = 0;
        }
    }
    piVar1 = *(arg1 + 0x178);
    if ((piVar1 != NULL) && (iVar2 != 0x804)) {
        (**(*piVar1 + 0x110))(piVar1,*(arg1 + 0xe0));
    }
    return;
}

