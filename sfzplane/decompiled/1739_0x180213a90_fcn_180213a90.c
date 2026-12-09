
void fcn.180213a90(int64_t arg1,int64_t arg2)

{
    int64_t iVar1;
    int64_t iVar2;
    uint32_t uVar3;
    int iVar4;
    int64_t iVar5;
    int64_t iVar6;
    uint64_t uVar7;
    char *pcVar8;
    int lpString;
    int64_t var_130h;
    int64_t var_230h;
    uchar auStack_348 [32];
    uchar *puStack_328;
    char *pcStack_320;
    int aiStack_318 [64];
    uchar auStack_218 [256];
    uchar auStack_118 [256];
    uint64_t uStack_18;
    
    uStack_18 = global.hTemplateFile.0x180327f38 ^ auStack_348;
    iVar1 = *(arg1 + 8);
    uVar7 = 0;
    iVar6 = arg2 * 0x38;
    while( true ) {
        iVar2 = *(iVar6 + 8 + iVar1);
        if (iVar2 == 0) {
            iVar5 = 0;
        }
        else {
            iVar5 = -1;
            do {
                iVar5 = iVar5 + 1;
            } while (*(iVar2 + iVar5 * 2) != 0);
        }
        if (iVar5 + 1U <= uVar7) break;
        auStack_118[uVar7] = *(iVar2 + uVar7 * 2);
        uVar7 = uVar7 + 1;
    }
    auStack_218[0] = 0;
    if (((*(iVar1 + 0x20 + iVar6) & 0x8000000) != 0) &&
       (iVar4 = (*_sym.imp.KERNEL32.dll_lstrlenA)(auStack_218), iVar4 < 0xfa)) {
        (*_sym.imp.api_ms_win_crt_multibyte_l1_1_0.dll__mbsncat_s)
                  (auStack_218,0xfa,": WS_DISABLED",0xffffffffffffffff);
    }
    if (((*(iVar6 + 0x20 + *(arg1 + 8)) & 0x20000) != 0) &&
       (iVar4 = (*_sym.imp.KERNEL32.dll_lstrlenA)(auStack_218), iVar4 < 0xfa)) {
        (*_sym.imp.api_ms_win_crt_multibyte_l1_1_0.dll__mbsncat_s)
                  (auStack_218,0xfa,": WS_GROUP   ",0xffffffffffffffff);
    }
    if (((*(iVar6 + 0x20 + *(arg1 + 8)) & 0x10000) != 0) &&
       (iVar4 = (*_sym.imp.KERNEL32.dll_lstrlenA)(auStack_218), iVar4 < 0xfa)) {
        (*_sym.imp.api_ms_win_crt_multibyte_l1_1_0.dll__mbsncat_s)
                  (auStack_218,0xfa,": WS_TABSTOP ",0xffffffffffffffff);
    }
    if (((*(iVar6 + 0x20 + *(arg1 + 8)) & 0x10000000) != 0) &&
       (iVar4 = (*_sym.imp.KERNEL32.dll_lstrlenA)(auStack_218), iVar4 < 0xfa)) {
        (*_sym.imp.api_ms_win_crt_multibyte_l1_1_0.dll__mbsncat_s)
                  (auStack_218,0xfa,": WS_VISIBLE ",0xffffffffffffffff);
    }
    if (((*(iVar6 + 0x20 + *(arg1 + 8)) & 0x40000000) != 0) &&
       (iVar4 = (*_sym.imp.KERNEL32.dll_lstrlenA)(auStack_218), iVar4 < 0xfa)) {
        (*_sym.imp.api_ms_win_crt_multibyte_l1_1_0.dll__mbsncat_s)
                  (auStack_218,0xfa,": WS_CHILD   ",0xffffffffffffffff);
    }
    //switch table (6 cases) at 0x180214e64
    switch(*(iVar6 + *(arg1 + 8))) {
    case 0x80:
        pcStack_320 = "BUTTON";
        puStack_328 = auStack_118;
        fcn.180215320(aiStack_318,0xfa,-1,0x1802ccdb8);
        if (((*(iVar6 + 0x20 + *(arg1 + 8)) & 0xf) == 0) &&
           (iVar4 = (*_sym.imp.KERNEL32.dll_lstrlenA)(aiStack_318), iVar4 < 0xfa)) {
            (*_sym.imp.api_ms_win_crt_multibyte_l1_1_0.dll__mbsncat_s)
                      (aiStack_318,0xfa,": PUSHBUTTON     ",0xffffffffffffffff);
        }
        if (((*(iVar6 + 0x20 + *(arg1 + 8)) & 0xf) == 1) &&
           (iVar4 = (*_sym.imp.KERNEL32.dll_lstrlenA)(aiStack_318), iVar4 < 0xfa)) {
            (*_sym.imp.api_ms_win_crt_multibyte_l1_1_0.dll__mbsncat_s)
                      (aiStack_318,0xfa,": DEFPUSHBUTTON  ",0xffffffffffffffff);
        }
        if (((*(iVar6 + 0x20 + *(arg1 + 8)) & 0xf) == 2) &&
           (iVar4 = (*_sym.imp.KERNEL32.dll_lstrlenA)(aiStack_318), iVar4 < 0xfa)) {
            (*_sym.imp.api_ms_win_crt_multibyte_l1_1_0.dll__mbsncat_s)
                      (aiStack_318,0xfa,": CHECKBOX       ",0xffffffffffffffff);
        }
        if (((*(iVar6 + 0x20 + *(arg1 + 8)) & 0xf) == 3) &&
           (iVar4 = (*_sym.imp.KERNEL32.dll_lstrlenA)(aiStack_318), iVar4 < 0xfa)) {
            (*_sym.imp.api_ms_win_crt_multibyte_l1_1_0.dll__mbsncat_s)
                      (aiStack_318,0xfa,": AUTOCHECKBOX   ",0xffffffffffffffff);
        }
        if (((*(iVar6 + 0x20 + *(arg1 + 8)) & 0xf) == 4) &&
           (iVar4 = (*_sym.imp.KERNEL32.dll_lstrlenA)(aiStack_318), iVar4 < 0xfa)) {
            (*_sym.imp.api_ms_win_crt_multibyte_l1_1_0.dll__mbsncat_s)
                      (aiStack_318,0xfa,": RADIOBUTTON    ",0xffffffffffffffff);
        }
        if (((*(iVar6 + 0x20 + *(arg1 + 8)) & 0xf) == 5) &&
           (iVar4 = (*_sym.imp.KERNEL32.dll_lstrlenA)(aiStack_318), iVar4 < 0xfa)) {
            (*_sym.imp.api_ms_win_crt_multibyte_l1_1_0.dll__mbsncat_s)
                      (aiStack_318,0xfa,L"›匳䅔䕔†††† ",0xffffffffffffffff);
        }
        if (((*(iVar6 + 0x20 + *(arg1 + 8)) & 0xf) == 6) &&
           (iVar4 = (*_sym.imp.KERNEL32.dll_lstrlenA)(aiStack_318), iVar4 < 0xfa)) {
            (*_sym.imp.api_ms_win_crt_multibyte_l1_1_0.dll__mbsncat_s)
                      (aiStack_318,0xfa,": AUTO3STATE     ",0xffffffffffffffff);
        }
        if (((*(iVar6 + 0x20 + *(arg1 + 8)) & 0xf) == 7) &&
           (iVar4 = (*_sym.imp.KERNEL32.dll_lstrlenA)(aiStack_318), iVar4 < 0xfa)) {
            (*_sym.imp.api_ms_win_crt_multibyte_l1_1_0.dll__mbsncat_s)
                      (aiStack_318,0xfa,": GROUPBOX       ",0xffffffffffffffff);
        }
        if (((*(iVar6 + 0x20 + *(arg1 + 8)) & 0xf) == 8) &&
           (iVar4 = (*_sym.imp.KERNEL32.dll_lstrlenA)(aiStack_318), iVar4 < 0xfa)) {
            (*_sym.imp.api_ms_win_crt_multibyte_l1_1_0.dll__mbsncat_s)
                      (aiStack_318,0xfa,": USERBUTTON     ",0xffffffffffffffff);
        }
        if (((*(iVar6 + 0x20 + *(arg1 + 8)) & 0xf) == 9) &&
           (iVar4 = (*_sym.imp.KERNEL32.dll_lstrlenA)(aiStack_318), iVar4 < 0xfa)) {
            (*_sym.imp.api_ms_win_crt_multibyte_l1_1_0.dll__mbsncat_s)
                      (aiStack_318,0xfa,": AUTORADIOBUTTON",0xffffffffffffffff);
        }
        if (((*(iVar6 + 0x20 + *(arg1 + 8)) & 0xf) == 0xb) &&
           (iVar4 = (*_sym.imp.KERNEL32.dll_lstrlenA)(aiStack_318), iVar4 < 0xfa)) {
            (*_sym.imp.api_ms_win_crt_multibyte_l1_1_0.dll__mbsncat_s)
                      (aiStack_318,0xfa,": OWNERDRAW      ",0xffffffffffffffff);
        }
        if (((*(iVar6 + 0x20 + *(arg1 + 8)) & 0x20) == 0) ||
           (iVar4 = (*_sym.imp.KERNEL32.dll_lstrlenA)(aiStack_318), 0xf9 < iVar4)) break;
        pcVar8 = ": LEFTTEXT       ";
        goto code_r0x000180214df4;
    case 0x81:
        pcStack_320 = "EDITBOX";
        puStack_328 = auStack_118;
        fcn.180215320(aiStack_318,0xfa,-1,0x1802ccdb8);
        if (((*(iVar6 + 0x20 + *(arg1 + 8)) & 1) != 0) &&
           (iVar4 = (*_sym.imp.KERNEL32.dll_lstrlenA)(aiStack_318), iVar4 < 0xfa)) {
            (*_sym.imp.api_ms_win_crt_multibyte_l1_1_0.dll__mbsncat_s)
                      (aiStack_318,0xfa,0x1802ccee8,0xffffffffffffffff);
        }
        if (((*(iVar6 + 0x20 + *(arg1 + 8)) & 2) != 0) &&
           (iVar4 = (*_sym.imp.KERNEL32.dll_lstrlenA)(aiStack_318), iVar4 < 0xfa)) {
            (*_sym.imp.api_ms_win_crt_multibyte_l1_1_0.dll__mbsncat_s)
                      (aiStack_318,0xfa,0x1802ccef8,0xffffffffffffffff);
        }
        if (((*(iVar6 + 0x20 + *(arg1 + 8)) & 4) != 0) &&
           (iVar4 = (*_sym.imp.KERNEL32.dll_lstrlenA)(aiStack_318), iVar4 < 0xfa)) {
            (*_sym.imp.api_ms_win_crt_multibyte_l1_1_0.dll__mbsncat_s)
                      (aiStack_318,0xfa,": MULTILINE  ",0xffffffffffffffff);
        }
        if (((*(iVar6 + 0x20 + *(arg1 + 8)) & 8) != 0) &&
           (iVar4 = (*_sym.imp.KERNEL32.dll_lstrlenA)(aiStack_318), iVar4 < 0xfa)) {
            (*_sym.imp.api_ms_win_crt_multibyte_l1_1_0.dll__mbsncat_s)
                      (aiStack_318,0xfa,": UPPERCASE  ",0xffffffffffffffff);
        }
        if (((*(iVar6 + 0x20 + *(arg1 + 8)) & 0x10) != 0) &&
           (iVar4 = (*_sym.imp.KERNEL32.dll_lstrlenA)(aiStack_318), iVar4 < 0xfa)) {
            (*_sym.imp.api_ms_win_crt_multibyte_l1_1_0.dll__mbsncat_s)
                      (aiStack_318,0xfa,": LOWERCASE  ",0xffffffffffffffff);
        }
        if (((*(iVar6 + 0x20 + *(arg1 + 8)) & 0x20) != 0) &&
           (iVar4 = (*_sym.imp.KERNEL32.dll_lstrlenA)(aiStack_318), iVar4 < 0xfa)) {
            (*_sym.imp.api_ms_win_crt_multibyte_l1_1_0.dll__mbsncat_s)
                      (aiStack_318,0xfa,": PASSWORD   ",0xffffffffffffffff);
        }
        if (((*(iVar6 + 0x20 + *(arg1 + 8)) & 0x40) != 0) &&
           (iVar4 = (*_sym.imp.KERNEL32.dll_lstrlenA)(aiStack_318), iVar4 < 0xfa)) {
            (*_sym.imp.api_ms_win_crt_multibyte_l1_1_0.dll__mbsncat_s)
                      (aiStack_318,0xfa,": AUTOVSCROLL",0xffffffffffffffff);
        }
        if (((*(iVar6 + 0x20 + *(arg1 + 8)) & 0x80) != 0) &&
           (iVar4 = (*_sym.imp.KERNEL32.dll_lstrlenA)(aiStack_318), iVar4 < 0xfa)) {
            (*_sym.imp.api_ms_win_crt_multibyte_l1_1_0.dll__mbsncat_s)
                      (aiStack_318,0xfa,0x1802ccf58,0xffffffffffffffff);
        }
        if (((*(iVar6 + 0x20 + *(arg1 + 8)) & 0x100) != 0) &&
           (iVar4 = (*_sym.imp.KERNEL32.dll_lstrlenA)(aiStack_318), iVar4 < 0xfa)) {
            (*_sym.imp.api_ms_win_crt_multibyte_l1_1_0.dll__mbsncat_s)
                      (aiStack_318,0xfa,": NOHIDESEL  ",0xffffffffffffffff);
        }
        if (((*(iVar6 + 0x20 + *(arg1 + 8)) & 0x400) != 0) &&
           (iVar4 = (*_sym.imp.KERNEL32.dll_lstrlenA)(aiStack_318), iVar4 < 0xfa)) {
            (*_sym.imp.api_ms_win_crt_multibyte_l1_1_0.dll__mbsncat_s)
                      (aiStack_318,0xfa,0x1802ccf78,0xffffffffffffffff);
        }
        if (((*(iVar6 + 0x20 + *(arg1 + 8)) & 0x800) != 0) &&
           (iVar4 = (*_sym.imp.KERNEL32.dll_lstrlenA)(aiStack_318), iVar4 < 0xfa)) {
            (*_sym.imp.api_ms_win_crt_multibyte_l1_1_0.dll__mbsncat_s)
                      (aiStack_318,0xfa,": READONLY   ",0xffffffffffffffff);
        }
        if (((*(iVar6 + 0x20 + *(arg1 + 8)) & 0x1000) != 0) &&
           (iVar4 = (*_sym.imp.KERNEL32.dll_lstrlenA)(aiStack_318), iVar4 < 0xfa)) {
            pcVar8 = ": WANTRETURN ";
            goto code_r0x000180214df4;
        }
        break;
    case 0x82:
        pcStack_320 = "StaticText";
        puStack_328 = auStack_118;
        fcn.180215320(aiStack_318,0xfa,-1,0x1802ccdb8);
        if (((*(iVar6 + 0x20 + *(arg1 + 8)) & 0xf) == 0) &&
           (iVar4 = (*_sym.imp.KERNEL32.dll_lstrlenA)(aiStack_318), iVar4 < 0xfa)) {
            (*_sym.imp.api_ms_win_crt_multibyte_l1_1_0.dll__mbsncat_s)
                      (aiStack_318,0xfa,": LeftAlign     ",0xffffffffffffffff);
        }
        if (((*(iVar6 + 0x20 + *(arg1 + 8)) & 0xf) == 1) &&
           (iVar4 = (*_sym.imp.KERNEL32.dll_lstrlenA)(aiStack_318), iVar4 < 0xfa)) {
            (*_sym.imp.api_ms_win_crt_multibyte_l1_1_0.dll__mbsncat_s)
                      (aiStack_318,0xfa,": CenterAlign   ",0xffffffffffffffff);
        }
        if (((*(iVar6 + 0x20 + *(arg1 + 8)) & 0xf) == 2) &&
           (iVar4 = (*_sym.imp.KERNEL32.dll_lstrlenA)(aiStack_318), iVar4 < 0xfa)) {
            (*_sym.imp.api_ms_win_crt_multibyte_l1_1_0.dll__mbsncat_s)
                      (aiStack_318,0xfa,": RightAlign    ",0xffffffffffffffff);
        }
        if (((*(iVar6 + 0x20 + *(arg1 + 8)) & 0xf) == 3) &&
           (iVar4 = (*_sym.imp.KERNEL32.dll_lstrlenA)(aiStack_318), iVar4 < 0xfa)) {
            (*_sym.imp.api_ms_win_crt_multibyte_l1_1_0.dll__mbsncat_s)
                      (aiStack_318,0xfa,L"›䍉乏†††††",0xffffffffffffffff);
        }
        if (((*(iVar6 + 0x20 + *(arg1 + 8)) & 0xf) == 4) &&
           (iVar4 = (*_sym.imp.KERNEL32.dll_lstrlenA)(aiStack_318), iVar4 < 0xfa)) {
            (*_sym.imp.api_ms_win_crt_multibyte_l1_1_0.dll__mbsncat_s)
                      (aiStack_318,0xfa,": BLACKRECT     ",0xffffffffffffffff);
        }
        if (((*(iVar6 + 0x20 + *(arg1 + 8)) & 0xf) == 5) &&
           (iVar4 = (*_sym.imp.KERNEL32.dll_lstrlenA)(aiStack_318), iVar4 < 0xfa)) {
            (*_sym.imp.api_ms_win_crt_multibyte_l1_1_0.dll__mbsncat_s)
                      (aiStack_318,0xfa,": GRAYRECT      ",0xffffffffffffffff);
        }
        if (((*(iVar6 + 0x20 + *(arg1 + 8)) & 0xf) == 6) &&
           (iVar4 = (*_sym.imp.KERNEL32.dll_lstrlenA)(aiStack_318), iVar4 < 0xfa)) {
            (*_sym.imp.api_ms_win_crt_multibyte_l1_1_0.dll__mbsncat_s)
                      (aiStack_318,0xfa,": WHITERECT     ",0xffffffffffffffff);
        }
        if (((*(iVar6 + 0x20 + *(arg1 + 8)) & 0xf) == 7) &&
           (iVar4 = (*_sym.imp.KERNEL32.dll_lstrlenA)(aiStack_318), iVar4 < 0xfa)) {
            (*_sym.imp.api_ms_win_crt_multibyte_l1_1_0.dll__mbsncat_s)
                      (aiStack_318,0xfa,": BLACKFRAME    ",0xffffffffffffffff);
        }
        if (((*(iVar6 + 0x20 + *(arg1 + 8)) & 0xf) == 8) &&
           (iVar4 = (*_sym.imp.KERNEL32.dll_lstrlenA)(aiStack_318), iVar4 < 0xfa)) {
            (*_sym.imp.api_ms_win_crt_multibyte_l1_1_0.dll__mbsncat_s)
                      (aiStack_318,0xfa,": GRAYFRAME     ",0xffffffffffffffff);
        }
        if (((*(iVar6 + 0x20 + *(arg1 + 8)) & 0xf) == 9) &&
           (iVar4 = (*_sym.imp.KERNEL32.dll_lstrlenA)(aiStack_318), iVar4 < 0xfa)) {
            (*_sym.imp.api_ms_win_crt_multibyte_l1_1_0.dll__mbsncat_s)
                      (aiStack_318,0xfa,": WHITEFRAME    ",0xffffffffffffffff);
        }
        if (((*(iVar6 + 0x20 + *(arg1 + 8)) & 0xf) == 0xb) &&
           (iVar4 = (*_sym.imp.KERNEL32.dll_lstrlenA)(aiStack_318), iVar4 < 0xfa)) {
            (*_sym.imp.api_ms_win_crt_multibyte_l1_1_0.dll__mbsncat_s)
                      (aiStack_318,0xfa,0x1802cd0a8,0xffffffffffffffff);
        }
        if (((*(iVar6 + 0x20 + *(arg1 + 8)) & 0xf) == 0xc) &&
           (iVar4 = (*_sym.imp.KERNEL32.dll_lstrlenA)(aiStack_318), iVar4 < 0xfa)) {
            (*_sym.imp.api_ms_win_crt_multibyte_l1_1_0.dll__mbsncat_s)
                      (aiStack_318,0xfa,": LEFTNOWORDWRAP",0xffffffffffffffff);
        }
        if (((*(iVar6 + 0x20 + *(arg1 + 8)) & 0x80) != 0) &&
           (iVar4 = (*_sym.imp.KERNEL32.dll_lstrlenA)(aiStack_318), iVar4 < 0xfa)) {
            pcVar8 = ": NOPREFIX      ";
            goto code_r0x000180214df4;
        }
        break;
    case 0x83:
        pcStack_320 = "LISTBOX";
        puStack_328 = auStack_118;
        fcn.180215320(aiStack_318,0xfa,-1,0x1802ccdb8);
        if (((*(iVar6 + 0x20 + *(arg1 + 8)) & 0xa00003) != 0) &&
           (iVar4 = (*_sym.imp.KERNEL32.dll_lstrlenA)(aiStack_318), iVar4 < 0xfa)) {
            (*_sym.imp.api_ms_win_crt_multibyte_l1_1_0.dll__mbsncat_s)
                      (aiStack_318,0xfa,": STANDARD         ",0xffffffffffffffff);
        }
        if (((*(iVar6 + 0x20 + *(arg1 + 8)) & 1) != 0) &&
           (iVar4 = (*_sym.imp.KERNEL32.dll_lstrlenA)(aiStack_318), iVar4 < 0xfa)) {
            (*_sym.imp.api_ms_win_crt_multibyte_l1_1_0.dll__mbsncat_s)
                      (aiStack_318,0xfa,L"›低䥔奆††††† ",0xffffffffffffffff);
        }
        if (((*(iVar6 + 0x20 + *(arg1 + 8)) & 2) != 0) &&
           (iVar4 = (*_sym.imp.KERNEL32.dll_lstrlenA)(aiStack_318), iVar4 < 0xfa)) {
            (*_sym.imp.api_ms_win_crt_multibyte_l1_1_0.dll__mbsncat_s)
                      (aiStack_318,0xfa,L"›体呒†††††† ",0xffffffffffffffff);
        }
        if (((*(iVar6 + 0x20 + *(arg1 + 8)) & 4) != 0) &&
           (iVar4 = (*_sym.imp.KERNEL32.dll_lstrlenA)(aiStack_318), iVar4 < 0xfa)) {
            (*_sym.imp.api_ms_win_crt_multibyte_l1_1_0.dll__mbsncat_s)
                      (aiStack_318,0xfa,": NOREDRAW         ",0xffffffffffffffff);
        }
        if (((*(iVar6 + 0x20 + *(arg1 + 8)) & 8) != 0) &&
           (iVar4 = (*_sym.imp.KERNEL32.dll_lstrlenA)(aiStack_318), iVar4 < 0xfa)) {
            (*_sym.imp.api_ms_win_crt_multibyte_l1_1_0.dll__mbsncat_s)
                      (aiStack_318,0xfa,": MULTIPLESEL      ",0xffffffffffffffff);
        }
        if (((*(iVar6 + 0x20 + *(arg1 + 8)) & 0x10) != 0) &&
           (iVar4 = (*_sym.imp.KERNEL32.dll_lstrlenA)(aiStack_318), iVar4 < 0xfa)) {
            (*_sym.imp.api_ms_win_crt_multibyte_l1_1_0.dll__mbsncat_s)
                      (aiStack_318,0xfa,": OWNERDRAWFIXED   ",0xffffffffffffffff);
        }
        if (((*(iVar6 + 0x20 + *(arg1 + 8)) & 0x20) != 0) &&
           (iVar4 = (*_sym.imp.KERNEL32.dll_lstrlenA)(aiStack_318), iVar4 < 0xfa)) {
            (*_sym.imp.api_ms_win_crt_multibyte_l1_1_0.dll__mbsncat_s)
                      (aiStack_318,0xfa,": OWNERDRAWVARIABLE",0xffffffffffffffff);
        }
        if (((*(iVar6 + 0x20 + *(arg1 + 8)) & 0x40) != 0) &&
           (iVar4 = (*_sym.imp.KERNEL32.dll_lstrlenA)(aiStack_318), iVar4 < 0xfa)) {
            (*_sym.imp.api_ms_win_crt_multibyte_l1_1_0.dll__mbsncat_s)
                      (aiStack_318,0xfa,": HASSTRINGS       ",0xffffffffffffffff);
        }
        if (((*(iVar6 + 0x20 + *(arg1 + 8)) & 0x80) != 0) &&
           (iVar4 = (*_sym.imp.KERNEL32.dll_lstrlenA)(aiStack_318), iVar4 < 0xfa)) {
            (*_sym.imp.api_ms_win_crt_multibyte_l1_1_0.dll__mbsncat_s)
                      (aiStack_318,0xfa,": USETABSTOPS      ",0xffffffffffffffff);
        }
        if (((*(iVar6 + 0x20 + *(arg1 + 8)) & 0x100) != 0) &&
           (iVar4 = (*_sym.imp.KERNEL32.dll_lstrlenA)(aiStack_318), iVar4 < 0xfa)) {
            (*_sym.imp.api_ms_win_crt_multibyte_l1_1_0.dll__mbsncat_s)
                      (aiStack_318,0xfa,": NOINTEGRALHEIGHT ",0xffffffffffffffff);
        }
        if (((*(iVar6 + 0x20 + *(arg1 + 8)) & 0x200) != 0) &&
           (iVar4 = (*_sym.imp.KERNEL32.dll_lstrlenA)(aiStack_318), iVar4 < 0xfa)) {
            (*_sym.imp.api_ms_win_crt_multibyte_l1_1_0.dll__mbsncat_s)
                      (aiStack_318,0xfa,": MULTICOLUMN      ",0xffffffffffffffff);
        }
        if (((*(iVar6 + 0x20 + *(arg1 + 8)) & 0x400) != 0) &&
           (iVar4 = (*_sym.imp.KERNEL32.dll_lstrlenA)(aiStack_318), iVar4 < 0xfa)) {
            (*_sym.imp.api_ms_win_crt_multibyte_l1_1_0.dll__mbsncat_s)
                      (aiStack_318,0xfa,": WANTKEYBOARDINPUT",0xffffffffffffffff);
        }
        if (((*(iVar6 + 0x20 + *(arg1 + 8)) & 0x800) != 0) &&
           (iVar4 = (*_sym.imp.KERNEL32.dll_lstrlenA)(aiStack_318), iVar4 < 0xfa)) {
            (*_sym.imp.api_ms_win_crt_multibyte_l1_1_0.dll__mbsncat_s)
                      (aiStack_318,0xfa,": EXTENDEDSEL      ",0xffffffffffffffff);
        }
        uVar3 = *(iVar6 + 0x20 + *(arg1 + 8)) & 0x1000;
        goto code_r0x000180214dd9;
    case 0x84:
        pcStack_320 = "SCROLLBAR";
        puStack_328 = auStack_118;
        fcn.180215320(aiStack_318,0xfa,-1,0x1802ccdb8);
        if (((*(iVar6 + 0x20 + *(arg1 + 8)) & 1) != 0) &&
           (iVar4 = (*_sym.imp.KERNEL32.dll_lstrlenA)(aiStack_318), iVar4 < 0xfa)) {
            (*_sym.imp.api_ms_win_crt_multibyte_l1_1_0.dll__mbsncat_s)
                      (aiStack_318,0xfa,": VERT                   ",0xffffffffffffffff);
        }
        if (((*(iVar6 + 0x20 + *(arg1 + 8)) & 2) != 0) &&
           (iVar4 = (*_sym.imp.KERNEL32.dll_lstrlenA)(aiStack_318), iVar4 < 0xfa)) {
            (*_sym.imp.api_ms_win_crt_multibyte_l1_1_0.dll__mbsncat_s)
                      (aiStack_318,0xfa,L"›佔䅐䥌乇††††††† ",0xffffffffffffffff);
        }
        if (((*(iVar6 + 0x20 + *(arg1 + 8)) & 2) != 0) &&
           (iVar4 = (*_sym.imp.KERNEL32.dll_lstrlenA)(aiStack_318), iVar4 < 0xfa)) {
            (*_sym.imp.api_ms_win_crt_multibyte_l1_1_0.dll__mbsncat_s)
                      (aiStack_318,0xfa,L"›䕌呆䱁䝉⁎†††††† ",0xffffffffffffffff);
        }
        if (((*(iVar6 + 0x20 + *(arg1 + 8)) & 4) != 0) &&
           (iVar4 = (*_sym.imp.KERNEL32.dll_lstrlenA)(aiStack_318), iVar4 < 0xfa)) {
            (*_sym.imp.api_ms_win_crt_multibyte_l1_1_0.dll__mbsncat_s)
                      (aiStack_318,0xfa,": BOTTOMALIGN            ",0xffffffffffffffff);
        }
        if (((*(iVar6 + 0x20 + *(arg1 + 8)) & 4) != 0) &&
           (iVar4 = (*_sym.imp.KERNEL32.dll_lstrlenA)(aiStack_318), iVar4 < 0xfa)) {
            (*_sym.imp.api_ms_win_crt_multibyte_l1_1_0.dll__mbsncat_s)
                      (aiStack_318,0xfa,L"›䥒䡇䅔䥌乇†††††† ",0xffffffffffffffff);
        }
        if (((*(iVar6 + 0x20 + *(arg1 + 8)) & 2) != 0) &&
           (iVar4 = (*_sym.imp.KERNEL32.dll_lstrlenA)(aiStack_318), iVar4 < 0xfa)) {
            (*_sym.imp.api_ms_win_crt_multibyte_l1_1_0.dll__mbsncat_s)
                      (aiStack_318,0xfa,": SIZEBOXTOPLEFTALIGN    ",0xffffffffffffffff);
        }
        if (((*(iVar6 + 0x20 + *(arg1 + 8)) & 4) != 0) &&
           (iVar4 = (*_sym.imp.KERNEL32.dll_lstrlenA)(aiStack_318), iVar4 < 0xfa)) {
            (*_sym.imp.api_ms_win_crt_multibyte_l1_1_0.dll__mbsncat_s)
                      (aiStack_318,0xfa,": SIZEBOXBOTTOMRIGHTALIGN",0xffffffffffffffff);
        }
        if (((*(iVar6 + 0x20 + *(arg1 + 8)) & 8) != 0) &&
           (iVar4 = (*_sym.imp.KERNEL32.dll_lstrlenA)(aiStack_318), iVar4 < 0xfa)) {
            pcVar8 = L"›䥓䕚佂⁘††††††† ";
            goto code_r0x000180214df4;
        }
        break;
    case 0x85:
        pcStack_320 = "COMBOXBOX";
        puStack_328 = auStack_118;
        fcn.180215320(aiStack_318,0xfa,-1,0x1802ccdb8);
        if (((*(iVar6 + 0x20 + *(arg1 + 8)) & 0xf) == 1) &&
           (iVar4 = (*_sym.imp.KERNEL32.dll_lstrlenA)(aiStack_318), iVar4 < 0xfa)) {
            (*_sym.imp.api_ms_win_crt_multibyte_l1_1_0.dll__mbsncat_s)
                      (aiStack_318,0xfa,L"›䥓偍䕌††††† ",0xffffffffffffffff);
        }
        if (((*(iVar6 + 0x20 + *(arg1 + 8)) & 0xf) == 2) &&
           (iVar4 = (*_sym.imp.KERNEL32.dll_lstrlenA)(aiStack_318), iVar4 < 0xfa)) {
            (*_sym.imp.api_ms_win_crt_multibyte_l1_1_0.dll__mbsncat_s)
                      (aiStack_318,0xfa,": DROPDOWN         ",0xffffffffffffffff);
        }
        if (((*(iVar6 + 0x20 + *(arg1 + 8)) & 0xf) == 3) &&
           (iVar4 = (*_sym.imp.KERNEL32.dll_lstrlenA)(aiStack_318), iVar4 < 0xfa)) {
            (*_sym.imp.api_ms_win_crt_multibyte_l1_1_0.dll__mbsncat_s)
                      (aiStack_318,0xfa,": DROPDOWNLIST     ",0xffffffffffffffff);
        }
        if (((*(iVar6 + 0x20 + *(arg1 + 8)) & 0x10) != 0) &&
           (iVar4 = (*_sym.imp.KERNEL32.dll_lstrlenA)(aiStack_318), iVar4 < 0xfa)) {
            (*_sym.imp.api_ms_win_crt_multibyte_l1_1_0.dll__mbsncat_s)
                      (aiStack_318,0xfa,": OWNERDRAWFIXED   ",0xffffffffffffffff);
        }
        if (((*(iVar6 + 0x20 + *(arg1 + 8)) & 0x20) != 0) &&
           (iVar4 = (*_sym.imp.KERNEL32.dll_lstrlenA)(aiStack_318), iVar4 < 0xfa)) {
            (*_sym.imp.api_ms_win_crt_multibyte_l1_1_0.dll__mbsncat_s)
                      (aiStack_318,0xfa,": OWNERDRAWVARIABLE",0xffffffffffffffff);
        }
        if (((*(iVar6 + 0x20 + *(arg1 + 8)) & 0x40) != 0) &&
           (iVar4 = (*_sym.imp.KERNEL32.dll_lstrlenA)(aiStack_318), iVar4 < 0xfa)) {
            (*_sym.imp.api_ms_win_crt_multibyte_l1_1_0.dll__mbsncat_s)
                      (aiStack_318,0xfa,": AUTOHSCROLL      ",0xffffffffffffffff);
        }
        if (((*(iVar6 + 0x20 + *(arg1 + 8)) & 0x80) != 0) &&
           (iVar4 = (*_sym.imp.KERNEL32.dll_lstrlenA)(aiStack_318), iVar4 < 0xfa)) {
            (*_sym.imp.api_ms_win_crt_multibyte_l1_1_0.dll__mbsncat_s)
                      (aiStack_318,0xfa,": OEMCONVERT       ",0xffffffffffffffff);
        }
        if (((*(iVar6 + 0x20 + *(arg1 + 8)) & 0x100) != 0) &&
           (iVar4 = (*_sym.imp.KERNEL32.dll_lstrlenA)(aiStack_318), iVar4 < 0xfa)) {
            (*_sym.imp.api_ms_win_crt_multibyte_l1_1_0.dll__mbsncat_s)
                      (aiStack_318,0xfa,L"›体呒†††††† ",0xffffffffffffffff);
        }
        if (((*(iVar6 + 0x20 + *(arg1 + 8)) & 0x200) != 0) &&
           (iVar4 = (*_sym.imp.KERNEL32.dll_lstrlenA)(aiStack_318), iVar4 < 0xfa)) {
            (*_sym.imp.api_ms_win_crt_multibyte_l1_1_0.dll__mbsncat_s)
                      (aiStack_318,0xfa,": HASSTRINGS       ",0xffffffffffffffff);
        }
        if (((*(iVar6 + 0x20 + *(arg1 + 8)) & 0x400) != 0) &&
           (iVar4 = (*_sym.imp.KERNEL32.dll_lstrlenA)(aiStack_318), iVar4 < 0xfa)) {
            (*_sym.imp.api_ms_win_crt_multibyte_l1_1_0.dll__mbsncat_s)
                      (aiStack_318,0xfa,": NOINTEGRALHEIGHT ",0xffffffffffffffff);
        }
        uVar3 = *(iVar6 + 0x20 + *(arg1 + 8)) & 0x800;
code_r0x000180214dd9:
        if ((uVar3 != 0) && (iVar4 = (*_sym.imp.KERNEL32.dll_lstrlenA)(aiStack_318), iVar4 < 0xfa)) {
            pcVar8 = ": DISABLENOSCROLL  ";
code_r0x000180214df4:
            (*_sym.imp.api_ms_win_crt_multibyte_l1_1_0.dll__mbsncat_s)(aiStack_318,0xfa,pcVar8,0xffffffffffffffff);
        }
        break;
    default:
        goto code_r0x000180214e38;
    }
    iVar4 = (*_sym.imp.KERNEL32.dll_lstrlenA)(aiStack_318);
    if (iVar4 < 0xfa) {
        (*_sym.imp.api_ms_win_crt_multibyte_l1_1_0.dll__mbsncat_s)(aiStack_318,0xfa,auStack_218,0xffffffffffffffff);
    }
code_r0x000180214e38:
    fcn.1802a2a80(uStack_18 ^ auStack_348);
    return;
}

