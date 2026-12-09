
void fcn.1801fe87c(uint64_t arg1)

{
    code *pcVar1;
    uint uVar2;
    
    uVar2 = 0xc000001d;
    if (arg1 == -0x7ff8fff2) {
        uVar2 = 0xc0000017;
    }
    fcn.1801fd850(uVar2,1);
    pcVar1 = swi(3);
    (*pcVar1)();
    return;
}

