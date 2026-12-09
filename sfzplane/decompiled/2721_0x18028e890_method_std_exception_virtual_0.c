
int64_t method.std::exception.virtual_0(int64_t arg1,int64_t arg2)

{
    *arg1 = vtable.std::exception.0;
    sub.VCRUNTIME140.dll___std_exception_destroy(arg1 + 8);
    if ((arg2 & 1U) != 0) {
        fcn.1802a29ec(arg1);
    }
    return arg1;
}

