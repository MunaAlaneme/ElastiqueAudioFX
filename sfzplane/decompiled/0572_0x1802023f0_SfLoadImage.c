
void sym.sfzplane_x64.dll_SfLoadImage(int64_t arg1,int name,UINT type,int cx)

{
    if (arg1 == 0) {
        (*_sym.imp.USER32.dll_LoadImageW)();
        return;
    }
    (*_sym.imp.USER32.dll_LoadImageW)(*arg1);
    return;
}

