
void fcn.1802b0450(int64_t arg1)

{
    int64_t *piVar1;
    int iVar2;
    int iVar3;
    int iVar4;
    int64_t *piVar5;
    ulong *puVar6;
    UINT CodePage;
    int64_t var_3f0h;
    uchar auStackY_528 [32];
    int64_t **ppiStackY_508;
    ulong uStackY_500;
    uint *puStackY_4f8;
    int64_t *apiStackY_4e8 [2];
    int64_t *piStackY_4d8;
    ulong uStackY_4d0;
    uint uStackY_4c8;
    uint uStackY_4c4;
    uint uStackY_4c0;
    ulong uStackY_4b8;
    int aiStackY_4a8 [20];
    int aiStackY_458 [72];
    int64_t in_stack_fffffffffffffcc8;
    int64_t *apiStack_248 [56];
    int lpsz;
    LPSTR lpMultiByteStr;
    
    _lpMultiByteStr = global.hTemplateFile.0x180327f38 ^ auStackY_528;
    iVar2 = (*_sym.imp.KERNEL32.dll_GetModuleFileNameA)(global.hModule.0x18033db48,aiStackY_458,0x104);
    if (iVar2 == 0) {
        (*_sym.imp.KERNEL32.dll_GetLastError)();
        goto code_r0x0001802b0766;
    }
    iVar2 = (*_sym.imp.KERNEL32.dll_lstrlenA)(aiStackY_458);
    ppiStackY_508 = apiStack_248;
    uStackY_500 = CONCAT44(uStackY_500._4_4_,0x104);
    (*_sym.imp.KERNEL32.dll_MultiByteToWideChar)(0,0,aiStackY_458,iVar2 + 1);
    iVar2 = arg1;
    if (iVar2 != 0) {
        iVar3 = 0;
        iVar4 = 0;
        if (0 < global.0x1803259c8) {
            piVar5 = 0x1803259d0;
            do {
                ppiStackY_508 = 0x1802e5708;
                piStackY_4d8 = *piVar5[1];
                uStackY_4d0 = piVar5[1][1];
                iVar3 = fcn.1802b0d90(&piStackY_4d8,*piVar5,apiStack_248,0x1802e5728,in_stack_fffffffffffffcc8);
                if (iVar3 < 0) break;
                iVar4 = iVar4 + 1;
                piVar5 = piVar5 + 5;
            } while (iVar4 < global.0x1803259c8);
        }
        if (iVar3 < 0) goto code_r0x0001802b0766;
    }
    (*_sym.imp.ole32.dll_CoInitialize)(0);
    apiStackY_4e8[0] = NULL;
    ppiStackY_508 = apiStackY_4e8;
    piStackY_4d8 = NULL;
    iVar3 = (*_sym.imp.ole32.dll_CoCreateInstance)(0x1802deb48,0,1,0x1802e14d8);
    if (iVar3 < 0) {
        ppiStackY_508 = &piStackY_4d8;
        iVar3 = (*_sym.imp.ole32.dll_CoCreateInstance)(0x1802de588,0,1,0x1802e14c8);
        if (-1 < iVar3) goto code_r0x0001802b05d2;
    }
    else {
code_r0x0001802b05d2:
        iVar4 = 0;
        if (0 < global.0x1803259c8) {
            piVar5 = 0x1803259f0;
            do {
                piVar1 = apiStackY_4e8[0];
                puVar6 = *piVar5;
                if (puVar6 == NULL) {
code_r0x0001802b0686:
                    if (iVar3 < 0) break;
                }
                else {
                    if (apiStackY_4e8[0] == NULL) {
                        iVar3 = fcn.1802ad680(puVar6,piStackY_4d8,arg1 & 0xffffffff);
                        goto code_r0x0001802b0686;
                    }
                    iVar3 = (**(*apiStackY_4e8[0] + 0x20))(apiStackY_4e8[0],0,0,*puVar6);
                    if (iVar2 != 0) {
                        uStackY_4c4 = *(puVar6 + 2);
                        puStackY_4f8 = &uStackY_4c8;
                        uStackY_4c0 = *(puVar6 + 0x14);
                        uStackY_4b8 = puVar6[3];
                        uStackY_500 = 0;
                        uStackY_4c8 = 1;
                        ppiStackY_508 = NULL;
                        iVar3 = (**(*piVar1 + 0x28))(piVar1,*puVar6,puVar6[1],0);
                    }
                    if (iVar3 != -0x7ff8fffe) goto code_r0x0001802b0686;
                    iVar3 = 0;
                }
                iVar4 = iVar4 + 1;
                piVar5 = piVar5 + 5;
            } while (iVar4 < global.0x1803259c8);
        }
        piVar5 = apiStackY_4e8[0];
        if (apiStackY_4e8[0] == NULL) {
            piVar5 = piStackY_4d8;
        }
        (**(*piVar5 + 0x10))();
    }
    (*_sym.imp.ole32.dll_CoFreeUnusedLibraries)();
    (*_sym.imp.ole32.dll_CoUninitialize)();
    if (((-1 < iVar3) && (iVar2 == 0)) && (iVar2 = 0, 0 < global.0x1803259c8)) {
        puVar6 = 0x1803259d8;
        do {
            piStackY_4d8 = **puVar6;
            uStackY_4d0 = (*puVar6)[1];
            (*_sym.imp.ole32.dll_StringFromGUID2)(&piStackY_4d8,aiStackY_4a8,0x27);
            fcn.18020c510(aiStackY_458,0x104,global.0x180327f70,aiStackY_4a8);
            fcn.1802b0a80(0xffffffff80000000,aiStackY_458);
            iVar2 = iVar2 + 1;
            puVar6 = puVar6 + 5;
        } while (iVar2 < global.0x1803259c8);
    }
code_r0x0001802b0766:
    fcn.1802a2a80(_lpMultiByteStr ^ auStackY_528);
    return;
}

