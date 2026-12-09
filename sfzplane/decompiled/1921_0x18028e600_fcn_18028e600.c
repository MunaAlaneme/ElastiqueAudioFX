
int64_t fcn.18028e600(int64_t arg1)

{
    *(arg1 + 0x10) = 0;
    *(arg1 + 8) = "bad allocation";
    *arg1 = vtable.std::bad_alloc.0;
    return arg1;
}

