/*
 * AUTO-GENERATED PSEUDO-C, NOT ORIGINAL SOURCE
 * Generator: radare2 + r2ghidra `pdg`
 * Binary: elastiquewithengines (ELF64 x86-64, Linux, statically linked, not stripped)
 * Output is approximate and is not guaranteed to compile or preserve all semantics.
 */


/* ===================== main @ 0x401820 ===================== */
int main(int argc,char **argv,char **envp)

{
    uint64_t uVar1;
    char cVar2;
    bool bVar3;
    bool bVar4;
    void *pvVar5;
    void *pvVar6;
    int iVar7;
    int iVar8;
    uint32_t arg5;
    char *pcVar9;
    int *piVar10;
    int64_t iVar11;
    void *pvVar12;
    uint64_t arg3;
    void *arg1;
    void *addr;
    uchar *puVar13;
    int64_t iVar14;
    char **extraout_RDX;
    char **extraout_RDX_00;
    char **extraout_RDX_01;
    char **extraout_RDX_02;
    char **extraout_RDX_03;
    char **extraout_RDX_04;
    char **extraout_RDX_05;
    char **extraout_RDX_06;
    char **extraout_RDX_07;
    char **extraout_RDX_08;
    int64_t iVar15;
    int iVar16;
    char *pcVar17;
    char **arg1_00;
    char *pcVar18;
    int64_t *piVar19;
    bool bVar20;
    float fVar21;
    float8 fVar22;
    float8 fVar23;
    uint32_t uStack_1500;
    char *pcStack_14f8;
    uint32_t uStack_14f0;
    char *pcStack_14e8;
    uint32_t uStack_14dc;
    float8 fStack_14b0;
    float8 fStack_1488;
    uint32_t uStack_1470;
    int iStack_146c;
    char *pcStack_1440;
    char acStack_1438 [32];
    char acStack_1418 [32];
    char acStack_13f8 [64];
    float8 afStack_13b8 [16];
    int64_t iStack_1338;
    int64_t iStack_1330;
    uint32_t uStack_1320;
    int64_t iStack_12a8;
    int64_t iStack_12a0;
    ulong auStack_1218 [6];
    uint64_t uStack_11e8;
    char *pcStack_1188;
    char *pcStack_1180;
    void *pvStack_1178;
    char *pcStack_1170;
    void *pvStack_1168;
    char *pcStack_1160;
    char *pcStack_1158;
    char *pcStack_1150;
    ulong uStack_1148;
    char *pcStack_1140;
    char *pcStack_1138;
    ulong uStack_1130;
    char *pcStack_1128;
    char *pcStack_1120;
    char *pcStack_1118;
    ulong uStack_1110;
    char *pcStack_1108;
    ulong uStack_1100;
    code *pcStack_10f8;
    ulong uStack_10f0;
    char *pcStack_10e8;
    char *pcStack_10e0;
    void *pvStack_10d8;
    char *pcStack_10d0;
    void *pvStack_10c8;
    void *pvStack_10c0;
    void *pvStack_10b8;
    char *pcStack_10b0;
    char *pcStack_10a8;
    char *pcStack_10a0;
    void *pvStack_1098;
    void *pvStack_1090;
    void *pvStack_1088;
    void *pvStack_1080;
    void *pvStack_1078;
    char *pcStack_1070;
    void *pvStack_1068;
    ulong uStack_1060;
    ulong uStack_1058;
    void *pvStack_1050;
    ulong uStack_1048;
    char *pcStack_1038;
    char *pcStack_1030;
    void *pvStack_1028;
    void *pvStack_1020;
    ulong uStack_1018;
    char *pcStack_1010;
    char *pcStack_1008;
    char *pcStack_1000;
    ulong uStack_ff8;
    char *pcStack_ff0;
    ulong uStack_fe8;
    char *pcStack_fe0;
    ulong uStack_fd8;
    char *pcStack_fd0;
    ulong uStack_fc8;
    code *pcStack_fc0;
    char *pcStack_fb8;
    char *pcStack_fb0;
    char *pcStack_fa8;
    char *pcStack_fa0;
    char *pcStack_f98;
    ulong uStack_f90;
    char *pcStack_f88;
    char *pcStack_f80;
    char *pcStack_f78;
    char *pcStack_f70;
    ulong uStack_f68;
    ulong uStack_f60;
    char *pcStack_f58;
    ulong uStack_f50;
    void *pvStack_f48;
    ulong uStack_f40;

    pcStack_1440 = NULL;
    if (argc < 2) {
code_r0x004019a0:
        sym._IO_fwrite(0x4ab780,1,0x44,global.stderr);
        sym._IO_fwrite(0x1000334,1,0x540,global.stderr);
        return 2;
    }
    pcStack_14e8 = NULL;
    iVar16 = 1;
    pcStack_14f8 = NULL;
    bVar3 = false;
    bVar4 = false;
    uStack_14f0 = 0;
    uStack_1500 = 0;
    uStack_14dc = 0;
    do {
        pcVar9 = argv[iVar16];
        iVar7 = fcn.00401110(pcVar9,"--help",envp);
        if ((iVar7 == 0) || (((cVar2 = *pcVar9, cVar2 == '-' && (pcVar9[1] == 'h')) && (pcVar9[2] == '\0')))) {
            sym._IO_fwrite(0x1000334,1,0x540,global.stdout);
            return 0;
        }
        iVar8 = fcn.00401110(pcVar9);
        envp = extraout_RDX;
        iVar7 = iVar16;
        if (iVar8 == 0) {
code_r0x004019f8:
            uStack_1500 = 1;
            iVar16 = iVar7;
        }
        else {
            iVar7 = fcn.00401110(pcVar9);
            if (iVar7 == 0) {
                uStack_14f0 = 1;
                envp = extraout_RDX_00;
            }
            else {
                iVar7 = fcn.00401110(pcVar9);
                if (iVar7 == 0) {
                    bVar4 = true;
                    envp = extraout_RDX_01;
                }
                else {
                    iVar7 = fcn.00401110(pcVar9);
                    envp = extraout_RDX_02;
                    if (iVar7 == 0) {
                        bVar3 = true;
                    }
                    else if ((((cVar2 == '-') && (pcVar9[1] == 'i')) && (pcVar9[2] == '\0')) ||
                            (iVar7 = fcn.00401110(pcVar9), envp = extraout_RDX_03, iVar7 == 0)) {
                        if ((argc == iVar16 + 1) || (pcStack_14f8 != NULL)) goto code_r0x004019a0;
                        iVar11 = iVar16;
                        iVar16 = iVar16 + 1;
                        pcStack_14f8 = argv[iVar11 + 1];
                    }
                    else {
                        iVar7 = fcn.00401110(pcVar9);
                        envp = extraout_RDX_04;
                        if ((iVar7 == 0) || (iVar7 = fcn.00401110(pcVar9), envp = extraout_RDX_05, iVar7 == 0)) {
                            if ((argc == iVar16 + 1) || (pcStack_14e8 != NULL)) goto code_r0x004019a0;
                            pcStack_14e8 = argv[iVar16 + 1];
                            iVar16 = iVar16 + 1;
                        }
                        else {
                            iVar7 = fcn.00401110(pcVar9,"--engine");
                            if (iVar7 == 0) {
                                iVar7 = iVar16 + 1;
                                if (argc == iVar7) goto code_r0x004019a0;
                                pcVar9 = argv[iVar16 + 1];
                                iVar16 = fcn.00401110(pcVar9);
                                envp = extraout_RDX_07;
                                if (iVar16 == 0) goto code_r0x004019f8;
                                piVar19 = 0x1000018;
                                while( true ) {
                                    if (*piVar19 == 0) goto code_r0x004019a0;
                                    iVar16 = fcn.00401110(pcVar9);
                                    if (iVar16 == 0) break;
                                    piVar19 = piVar19 + 3;
                                }
                                _segment.LOAD4 = piVar19[1];
                                *0x1000008 = piVar19[2];
                                uStack_1500 = 0;
                                envp = extraout_RDX_08;
                                iVar16 = iVar7;
                            }
                            else {
                                iVar7 = fcn.00401110(pcVar9);
                                if (iVar7 == 0) {
                                    if (((argc == iVar16 + 1) || (pcStack_14f8 != NULL)) || (argc + -1 != iVar16 + 1))
                                    goto code_r0x004019a0;
                                    pcStack_14f8 = argv[iVar16 + 1];
                                    break;
                                }
                                piVar10 = sym.__errno_location();
                                *piVar10 = 0;
                                fVar22 = sym.strtod(pcVar9,&pcStack_1038);
                                envp = extraout_RDX_06;
                                if ((pcStack_1038 == pcVar9) || (*pcStack_1038 != '\0')) {
                                    if ((*pcVar9 == '-') || (pcStack_14f8 != NULL)) goto code_r0x004019a0;
                                    pcStack_14f8 = pcVar9;
                                }
                                else {
                                    if (((*piVar10 != 0) || (global.0x4b0990 < (fVar22 & global.0x4b0790))) ||
                                       ((fVar22 < global.0x4b0998 || ((*0x4b09a0 < fVar22 || (uStack_14dc == 0x10))))))
                                    goto code_r0x004019a0;
                                    afStack_13b8[uStack_14dc] = fVar22;
                                    uStack_14dc = uStack_14dc + 1;
                                }
                            }
                        }
                    }
                }
            }
        }
        iVar16 = iVar16 + 1;
    } while (iVar16 < argc);
    if ((uStack_14dc == 0) || ((uStack_14f0 & uStack_1500) != 0)) goto code_r0x004019a0;
    if (pcStack_14f8 == NULL) {
        pcStack_1038 = NULL;
        sym._IO_fwrite(0x4a60f7,1,0x18,global.stderr);
        iVar11 = sym.__getdelim(&pcStack_1440,&pcStack_1038,10,global.stdin);
        if (iVar11 < 1) {
            sym.__free(pcStack_1440);
            return 2;
        }
        do {
            iVar11 = iVar11 + -1;
            cVar2 = pcStack_1440[iVar11];
            if ((cVar2 != '\n') && (cVar2 != '\r')) break;
            pcStack_1440[iVar11] = '\0';
        } while (iVar11 != 0);
        pcStack_14f8 = pcStack_1440;
    }
    pcVar9 = sym.realpath(pcStack_14f8,0);
    if (pcVar9 == NULL) {
        pcVar17 = NULL;
        sym.perror(pcStack_14f8);
code_r0x0040121d:
        iVar16 = 1;
        goto code_r0x00401a91;
    }
    iVar16 = sym.stat64(pcVar9,&iStack_1338);
    pvVar6 = global.0xe73190;
    pvVar5 = global.0xe73188;
    pvVar12 = global.0xe73180;
    if ((iVar16 == 0) && ((uStack_1320 & 0xf000) == 0x8000)) {
        sym.__bsd_signal(2,0x402df0);
        sym.__bsd_signal(0xf,0x402df0);
        sym.atexit(0x20);
        uStack_1148 = 0x4a613d;
        pvStack_1168 = global.0xe73198;
        pcStack_1160 = global.0xe731a0;
        pcStack_1138 = NULL;
        pcStack_1188 = pvVar12;
        pcStack_1180 = pvVar5;
        pvStack_1178 = pvVar6;
        pcStack_1170 = "-select_streams";
        pcStack_1158 = global.0xe731a8;
        pcStack_1150 = global.0xe731b0;
        pcStack_1140 = pcVar9;
        iVar16 = sym.run(&pcStack_1188,&pcStack_1038,0x1000);
        if (iVar16 != 0) goto code_r0x00401a89;
        auStack_1218[0] = 0;
        iVar11 = sym.strtok_r(&pcStack_1038,0x4a9bfe,auStack_1218);
        uStack_1470 = 0;
        arg5 = 0;
        fStack_14b0 = 0.0;
        fStack_1488 = 0.0;
        bVar20 = false;
        while (iVar11 != 0) {
            iVar16 = fcn.00401110(iVar11,"[FORMAT]");
            if (iVar16 == 0) {
                bVar20 = true;
            }
            else {
                iVar16 = fcn.004010b8(iVar11,"sample_rate=",0xc);
                if (iVar16 == 0) {
                    arg5 = sym.__isoc23_strtoul(iVar11 + 0xc,0,10);
                }
                else {
                    iVar16 = fcn.004010b8(iVar11,0x4a615b,9);
                    if (iVar16 == 0) {
                        uStack_1470 = sym.__isoc23_strtoul(iVar11 + 9,0,10);
                    }
                    else {
                        iVar16 = fcn.004010b8(iVar11,"start_time=",0xb);
                        if ((iVar16 == 0) &&
                           (fVar22 = sym.strtod(iVar11 + 0xb,NULL), (fVar22 & global.0x4b0790) <= global.0x4b0990)) {
                            if (bVar20) {
                                fStack_14b0 = fVar22;
                            }
                            else {
                                fStack_1488 = fVar22;
                            }
                        }
                    }
                }
            }
            iVar11 = sym.strtok_r(0,0x4a9bfe,auStack_1218);
        }
        if ((0x2cec0 < arg5 - 8000) || (0x2f < uStack_1470 - 1)) {
            iVar16 = 1;
            sym._IO_fwrite(0x4ab5c8,1,0x4d,global.stderr);
            pcVar17 = NULL;
            goto code_r0x00401a91;
        }
        pcStack_10a8 = "csv=p=0";
        pvStack_1098 = NULL;
        pvStack_10c8 = global.0xe731b8;
        pvStack_10c0 = global.0xe731a0;
        pcStack_10e8 = pvVar12;
        pcStack_10e0 = pvVar5;
        pvStack_10d8 = pvVar6;
        pcStack_10d0 = "-select_streams";
        pvStack_10b8 = global.0xe731c0;
        pcStack_10b0 = global.0xe731b0;
        pcStack_10a0 = pcVar9;
        iVar16 = sym.run(&pcStack_10e8,&pcStack_1038,0x1000);
        if (iVar16 != 0) goto code_r0x00401a89;
        if (pcStack_14e8 == NULL) {
            bVar20 = pcStack_1038 != '\0';
            pvVar12 = sym.__strdup(pcVar9);
            if (pvVar12 != NULL) {
                puVar13 = fcn.00401070(pvVar12,0x2e);
                if ((puVar13 != NULL) &&
                   ((iVar11 = fcn.00401070(pvVar12,0x2f), iVar11 == 0 || (iVar11 + 1 < puVar13)))) {
                    *puVar13 = 0;
                }
                pcStack_14e8 = 0x4a61a4;
                if (bVar20 & (bVar4 ^ 1U)) {
                    pcStack_14e8 = "mkv";
                }
                pcVar17 = "%s.pitched.%s";
code_r0x00402020:
                pcStack_1038 = NULL;
                iVar16 = sym.__asprintf(&pcStack_1038,pcVar17,pvVar12,pcStack_14e8);
                if (iVar16 < 0) {
                    pcStack_1038 = NULL;
                }
                sym.__free(pvVar12);
                goto code_r0x00402043;
            }
            goto code_r0x00401a89;
        }
        if (*pcStack_14e8 == '/') {
            pcVar17 = sym.__strdup(pcStack_14e8);
        }
        else {
            pvVar12 = sym.__getcwd(NULL,0);
            pcStack_1038 = NULL;
            if (pvVar12 != NULL) {
                pcVar17 = 0x4a618a;
                goto code_r0x00402020;
            }
code_r0x00402043:
            pcVar17 = pcStack_1038;
        }
        if (pcVar17 == NULL) goto code_r0x00401a89;
        iVar11 = fcn.00401070(pcVar17,0x2e);
        if (iVar11 == 0) {
code_r0x0040262b:
            sym._IO_fwrite(0x4ab618,1,0x3e,global.stderr);
        }
        else {
            iVar16 = fcn.004010d0(iVar11,".mkv");
            if (iVar16 == 0) {
                iStack_146c = 1;
            }
            else {
                iStack_146c = fcn.004010d0(iVar11,0x4a61a3);
                if (iStack_146c != 0) goto code_r0x0040262b;
            }
            iVar16 = sym.stat64(pcVar17,&iStack_12a8);
            if (iVar16 == 0) {
                if ((iStack_12a8 == iStack_1338) && (iStack_12a0 == iStack_1330)) {
                    sym._IO_fwrite(0x4ab658,1,0x1f,global.stderr);
                }
                else {
                    if (bVar3) goto code_r0x004020c4;
                    sym.fprintf(global.stderr,"Output exists; use --force to replace it: %s\n",pcVar17);
                }
            }
            else {
code_r0x004020c4:
                iVar16 = sym.engine_load();
                if (iVar16 == 0) {
                    obj.scratch = str._tmp_elastique_X[0];
                    *0xe7ed21 = str._tmp_elastique_X[1];
                    *0xe7ed22 = str._tmp_elastique_X[2];
                    *0xe7ed23 = str._tmp_elastique_X[3];
                    *0xe7ed24 = str._tmp_elastique_X[4];
                    *0xe7ed25 = str._tmp_elastique_X[5];
                    *0xe7ed26 = str._tmp_elastique_X[6];
                    *0xe7ed27 = str._tmp_elastique_X[7];
                    *0xe7ed28 = str._tmp_elastique_X._8_6_;
                    *0xe7ed2e = 0x582d;
                    *0xe7ed30 = 0x5858585858;
                    iVar11 = sym.mkdtemp(0xe7ed20);
                    pvVar6 = global.0xe731c8;
                    pvVar5 = global.0xe73190;
                    pvVar12 = global.0xe73188;
                    if (iVar11 == 0) {
                        _obj.scratch = _obj.scratch & 0xffffffffffffff00;
                        sym.perror("mkdtemp");
                        goto code_r0x0040121d;
                    }
                    sym.snprintf(obj.decoded,0x80,"%s/input.f32",obj.scratch);
                    sym.snprintf(obj.mixed,0x80,"%s/mix.f32",obj.scratch);
                    sym.snprintf(acStack_1438,0x18,0x4a61d8,arg5);
                    sym.snprintf(acStack_1418,0x18,0x4a61d8,uStack_1470);
                    pvStack_1168 = 0x4a61db;
                    pcStack_1158 = "-map";
                    pcStack_1150 = "0:a:0";
                    uStack_1148 = 0x4a6098;
                    pcStack_1140 = 0x4a61e9;
                    uStack_1130 = 0x4a61ed;
                    pcStack_1120 = "-c:a";
                    pcStack_1118 = "pcm_f32le";
                    uStack_1110 = 0x4a6200;
                    pcStack_1108 = "f32le";
                    uStack_10f0 = 0;
                    uStack_1100 = 0x4a6203;
                    pcStack_10f8 = obj.decoded;
                    pcStack_1188 = pvVar6;
                    pcStack_1180 = "-nostdin";
                    pvStack_1178 = pvVar12;
                    pcStack_1170 = pvVar5;
                    pcStack_1160 = pcVar9;
                    pcStack_1138 = acStack_1438;
                    pcStack_1128 = acStack_1418;
                    sym.fprintf(global.stderr,"Decoding %s\n",pcVar9);
                    iVar16 = sym.run(&pcStack_1188,0,0);
                    if ((iVar16 == 0) && (global.interrupted == 0)) {
                        iVar7 = sym.__open(obj.decoded,0);
                        if (-1 < iVar7) {
                            iVar16 = sym.fstat64(iVar7,auStack_1218);
                            if ((iVar16 == 0) && (0 < uStack_11e8)) {
                                uVar1 = uStack_1470 * 4;
                                arg3 = uStack_11e8 / uVar1;
                                if (uStack_11e8 % uVar1 != 0) goto code_r0x0040271c;
                                arg1 = sym.__mmap(NULL,uStack_11e8,1,2,iVar7,0);
                                iVar8 = sym.__open(obj.mixed,0xc2);
                                if ((iVar8 < 0) || (iVar16 = sym.__ftruncate(iVar8,uStack_11e8), iVar16 != 0)) {
                                    sym.perror("mix storage");
                                    if (arg1 != 0xffffffffffffffff) {
                                        addr = 0xffffffffffffffff;
                                        iVar16 = 1;
                                        goto code_r0x00402c18;
                                    }
                                    iVar16 = 1;
                                }
                                else {
                                    addr = sym.__mmap(NULL,uStack_11e8,3,1,iVar8,0);
                                    if ((arg1 == 0xffffffffffffffff) || (addr == 0xffffffffffffffff)) {
                                        iVar16 = 1;
                                        sym.perror("map audio");
                                        if (arg1 != 0xffffffffffffffff) goto code_r0x00402c12;
                                    }
                                    else {
                                        pcVar18 = *0x1000008;
                                        if (uStack_1500 != 0) {
                                            pcVar18 = "original Sony A17";
                                        }
                                        sym.fprintf(global.stderr,"%u Hz, %u channels, %.3f seconds; %s\n",arg3 / arg5
                                                    ,arg5,uStack_1470,pcVar18);
                                        iVar11 = uStack_1470 * arg3;
                                        iVar15 = 0;
                                        do {
                                            if (global.interrupted != 0) break;
                                            fVar22 = afStack_13b8[iVar15];
                                            sym.fprintf(global.stderr,"Voice %d/%d: %+.4g semitones, unity gain\n",
                                                        iVar15 + 1,uStack_14dc);
                                            if (fVar22 == 0.0) {
                                                for (iVar14 = 0; iVar11 != iVar14; iVar14 = iVar14 + 1) {
                                                    *(addr + iVar14 * 4) = *(addr + iVar14 * 4) + *(arg1 + iVar14 * 4);
                                                }
                                            }
                                            else {
                                                if (uStack_1500 == 0) {
                                                    iVar16 = sym.engine_add_pro(arg1,addr,arg3,uStack_1470,arg5,
                                                                                uStack_14f0);
                                                }
                                                else {
                                                    iVar16 = sym.engine_add_a17(arg1,addr,arg3,uStack_1470,arg5,
                                                                                0xe7ed20);
                                                }
                                                if (iVar16 != 0) goto code_r0x00402c12;
                                            }
                                            iVar15 = iVar15 + 1;
                                        } while (iVar15 < uStack_14dc);
                                        if (global.interrupted == 0) {
                                            fVar22 = 0.0;
                                            for (iVar15 = 0; iVar11 != iVar15; iVar15 = iVar15 + 1) {
                                                fVar21 = *(addr + iVar15 * 4) & global.0x4b07a0;
                                                if (global.0x4a6004 < fVar21) {
                                                    sym._IO_fwrite(0x4ab728,1,0x22,global.stderr);
                                                    goto code_r0x00402c12;
                                                }
                                                fVar23 = fVar21;
                                                if (fVar23 <= fVar22) {
                                                    fVar23 = fVar22;
                                                }
                                                fVar22 = fVar23;
                                            }
                                            sym.fprintf(global.stderr,"Mix peak: %.6g; no attenuation applied.\n",
                                                        fVar22);
                                            iVar16 = sym.msync(addr,uStack_11e8,4);
                                            if (iVar16 == 0) {
                                                iVar16 = sym.__asprintf(&global.pending_output,"%s.tmp-XXXXXX",pcVar17
                                                                       );
                                                if (iVar16 < 0) {
                                                    global.pending_output = NULL;
                                                }
                                                else {
                                                    iVar16 = sym.mkstemp64(global.pending_output);
                                                    if (iVar16 < 0) {
                                                        sym.perror(pcVar17);
                                                    }
                                                    else {
                                                        sym.__libc_close(iVar16);
                                                        sym.snprintf(acStack_13f8,0x40,"%.9f",
                                                                     fStack_1488 - fStack_14b0);
                                                        pcStack_1008 = "-itsoffset";
                                                        uStack_1018 = 0x4a61db;
                                                        uStack_fc8 = 0x4a61db;
                                                        uStack_ff8 = 0x4a6200;
                                                        pcStack_fc0 = obj.mixed;
                                                        pcStack_ff0 = "f32le";
                                                        pcStack_fb8 = "-map";
                                                        pcStack_fa8 = "-map";
                                                        uStack_fe8 = 0x4a61e9;
                                                        pcStack_fa0 = "1:a:0";
                                                        pcStack_f98 = "-map_metadata";
                                                        uStack_f90 = 0x4a95d2;
                                                        uStack_fd8 = 0x4a61ed;
                                                        pcStack_f88 = "-c:v";
                                                        pcStack_f80 = "copy";
                                                        pcStack_f78 = "-c:a";
                                                        pcStack_f70 = "pcm_f32le";
                                                        uStack_f68 = 0x4a609c;
                                                        pcStack_fb0 = "0:V:0?";
                                                        pcStack_1038 = pvVar6;
                                                        pcStack_1030 = "-nostdin";
                                                        pvStack_1028 = pvVar12;
                                                        pvStack_1020 = pvVar5;
                                                        if (bVar4) {
                                                            uStack_f68 = 0x4a6098;
                                                        }
                                                        uStack_f40 = 0;
                                                        uStack_f60 = 0x4a6200;
                                                        pvStack_10c8 = global.0xe731d0;
                                                        pvStack_10c0 = global.0xe731d8;
                                                        uStack_f50 = 0x4a6203;
                                                        pcStack_f58 = "matroska";
                                                        pvStack_10b8 = global.0xe731e0;
                                                        uStack_1058 = 0x4a6203;
                                                        pvStack_f48 = global.pending_output;
                                                        pcStack_10a8 = global.0xe731e8;
                                                        pvStack_1050 = global.pending_output;
                                                        pcStack_10e8 = pvVar6;
                                                        pcStack_10e0 = "-nostdin";
                                                        pvStack_1098 = global.0xe731f0;
                                                        pvStack_1090 = global.0xe731f8;
                                                        pvStack_10d8 = pvVar12;
                                                        pcStack_10d0 = pvVar5;
                                                        pvStack_1088 = global.0xe73200;
                                                        pvStack_1080 = global.0xe73208;
                                                        pvStack_1078 = global.0xe73210;
                                                        pcStack_1070 = "auto";
                                                        pvStack_1068 = global.0xe731d0;
                                                        uStack_1060 = 0x4a61a4;
                                                        uStack_1048 = 0;
                                                        arg1_00 = &pcStack_1038;
                                                        if (iStack_146c == 0) {
                                                            arg1_00 = &pcStack_10e8;
                                                        }
                                                        pcStack_10b0 = acStack_1438;
                                                        pcStack_10a0 = acStack_1418;
                                                        pcStack_1010 = pcVar9;
                                                        pcStack_1000 = acStack_13f8;
                                                        pcStack_fe0 = acStack_1438;
                                                        pcStack_fd0 = acStack_1418;
                                                        iVar16 = sym.run(arg1_00,0,0);
                                                        if ((iVar16 == 0) && (global.interrupted == 0)) {
                                                            if (bVar3) {
                                                                iVar16 = sym.rename(global.pending_output,pcVar17);
                                                            }
                                                            else {
                                                                iVar16 = sym.__link();
                                                            }
                                                            if (iVar16 == 0) {
                                                                sym.__unlink(global.pending_output);
                                                                sym.__free(global.pending_output);
                                                                global.pending_output = NULL;
                                                                sym.puts(pcVar17);
                                                                iVar16 = 0;
                                                                goto code_r0x00402c18;
                                                            }
                                                            sym.perror(pcVar17);
                                                        }
                                                    }
                                                }
                                            }
                                            else {
                                                sym.perror("write mix");
                                            }
                                        }
code_r0x00402c12:
                                        iVar16 = 1;
code_r0x00402c18:
                                        sym.munmap(arg1,uStack_11e8);
                                    }
                                    if (addr != 0xffffffffffffffff) {
                                        sym.munmap(addr,uStack_11e8);
                                    }
                                }
                            }
                            else {
code_r0x0040271c:
                                iVar8 = -1;
                                iVar16 = 1;
                                sym._IO_fwrite(0x4ab7c8,1,0x28,global.stderr);
                            }
                            sym.__libc_close(iVar7);
                            if (-1 < iVar8) {
                                sym.__libc_close(iVar8);
                            }
                            goto code_r0x00401a91;
                        }
                        sym._IO_fwrite(0x4ab7c8,1,0x28,global.stderr);
                    }
                }
                else {
                    sym._IO_fwrite(0x4ab6a8,1,0x21,global.stderr);
                }
            }
        }
    }
    else {
        sym._IO_fwrite(0x4ab550,1,0x33,global.stderr);
code_r0x00401a89:
        pcVar17 = NULL;
    }
    iVar16 = 1;
code_r0x00401a91:
    sym.engine_unload();
    sym.__free(pcVar9);
    sym.__free(pcVar17);
    sym.__free(pcStack_1440);
    if (global.interrupted == 0) {
        return iVar16;
    }
    return global.interrupted + 0x80;
}


/* ===================== engine_load @ 0x404f90 ===================== */
ulong sym.engine_load(void)

{
    code *pcVar1;
    int64_t iVar2;
    uint16_t uVar3;
    int iVar4;
    void *pvVar5;
    uint16_t *puVar6;
    uint16_t *puVar7;
    int *piVar8;
    ulong uVar9;
    code *pcVar10;
    uint16_t *puVar11;
    int64_t iVar12;
    ulong *puVar13;
    code *pcStack_40;

    if (global.image != NULL) {
        return 0;
    }
    pvVar5 = sym.__mmap(0x180000000,0xb95000,3,0x100022,-1,0);
    if (pvVar5 == 0xffffffffffffffff) {
        global.image = NULL;
        piVar8 = sym.__errno_location();
        uVar9 = sym.strerror(*piVar8);
        sym.fprintf(global.stderr,"Cannot reserve DSP address range: %s\n",uVar9);
    }
    else {
        pcVar10 = obj.image_segments;
        global.image = pvVar5;
        do {
            pcVar1 = pcVar10 + 8;
            if (0x966c00 < *pcVar1 + *(pcVar10 + 0x10)) {
                return 0xffffffff;
            }
            iVar2 = *pcVar10;
            pcVar10 = pcVar10 + 0x28;
            fcn.00401050(iVar2 + pvVar5,loc.engine_blob_start + *pcVar1);
        } while (pcVar10 != &global.0x4b1398);
        global.trampoline_size = 0x7000;
        puVar6 = sym.__mmap(NULL,0x7000,3,0x22,-1,0);
        if (puVar6 != 0xffffffffffffffff) {
            iVar4 = -1;
            pcStack_40 = obj.image_segments;
            pcVar10 = obj.image_imports;
            puVar11 = puVar6;
            global.trampolines = puVar6;
            do {
                iVar2 = *(pcVar10 + 8);
                puVar13 = 0xe73230;
                iVar12 = 0;
                while (uVar3 = global.0x4b1398, iVar4 != 0) {
                    iVar12 = iVar12 + 1;
                    if (iVar12 == 0x3f) goto code_r0x00405100;
                    uVar9 = *puVar13;
                    puVar13 = puVar13 + 2;
                    iVar4 = fcn.00401110(iVar2,uVar9);
                }
                puVar7 = *(iVar12 * 0x10 + 0xe73228);
                if (puVar7 == NULL) {
code_r0x00405100:
                    *(puVar11 + 1) = iVar2;
                    *puVar11 = uVar3;
                    puVar11[5] = global.0x4b139a;
                    *(puVar11 + 6) = sym.unsupported;
                    puVar11[10] = global.0x4b139c;
                    puVar7 = puVar11;
                }
                puVar11 = puVar11 + 0x10;
                *(pvVar5 + *pcVar10) = puVar7;
                if (pcVar10 == 0xe786f0) {
                    iVar4 = sym.__mprotect(puVar6,0x7000,5);
                    if (iVar4 != 0) {
                        return 0xffffffff;
                    }
                    do {
                        iVar4 = sym.__mprotect(*pcStack_40 + pvVar5,*(pcStack_40 + 0x18) + 0xfffU & 0xfffffffffffff000
                                               ,*(pcStack_40 + 0x20));
                        if (iVar4 != 0) {
                            return 0xffffffff;
                        }
                        pcStack_40 = pcStack_40 + 0x28;
                    } while (pcStack_40 != &global.0x4b1398);
                    return 0;
                }
                pcVar1 = pcVar10 + 0x20;
                pcVar10 = pcVar10 + 0x18;
                iVar4 = fcn.00401110(*pcVar1,0x4a62b8);
            } while( true );
        }
        global.trampolines = NULL;
    }
    return 0xffffffff;
}


/* ===================== engine_unload @ 0x4051e0 ===================== */
void sym.engine_unload(void)

{
    if (global.trampolines != NULL) {
        sym.munmap(global.trampolines,global.trampoline_size);
    }
    if (global.image != NULL) {
        sym.munmap(global.image,0xb95000);
    }
    global.trampolines = NULL;
    global.image = NULL;
    return;
}


/* ===================== engine_add_pro @ 0x405230 ===================== */
//WARNING: Removing unreachable block (ram,0x004052dc)
//WARNING: Removing unreachable block (ram,0x0040531d)
//WARNING: Removing unreachable block (ram,0x00405691)
//WARNING: Removing unreachable block (ram,0x00405920)
//WARNING: Removing unreachable block (ram,0x004056af)
//WARNING: Removing unreachable block (ram,0x004056ce)
//WARNING: Removing unreachable block (ram,0x004056f0)
//WARNING: Removing unreachable block (ram,0x0040576c)
//WARNING: Removing unreachable block (ram,0x00405729)
//WARNING: Removing unreachable block (ram,0x00405744)
//WARNING: Removing unreachable block (ram,0x0040574f)
//WARNING: Removing unreachable block (ram,0x00405755)
//WARNING: Removing unreachable block (ram,0x00405970)
//WARNING: Removing unreachable block (ram,0x0040597f)
//WARNING: Removing unreachable block (ram,0x00405342)
//WARNING: Removing unreachable block (ram,0x00405350)
//WARNING: Removing unreachable block (ram,0x00405355)
//WARNING: Removing unreachable block (ram,0x0040576e)
//WARNING: Removing unreachable block (ram,0x00405379)
//WARNING: Removing unreachable block (ram,0x004053a9)
//WARNING: Removing unreachable block (ram,0x004058fc)
//WARNING: Removing unreachable block (ram,0x00405944)
//WARNING: Removing unreachable block (ram,0x00405950)
//WARNING: Removing unreachable block (ram,0x00405961)
//WARNING: Removing unreachable block (ram,0x004053b2)
//WARNING: Removing unreachable block (ram,0x00405a0c)
//WARNING: Removing unreachable block (ram,0x00405a2d)
//WARNING: Removing unreachable block (ram,0x00405a11)
//WARNING: Removing unreachable block (ram,0x004053bb)
//WARNING: Removing unreachable block (ram,0x004053e0)
//WARNING: Removing unreachable block (ram,0x004053fb)
//WARNING: Removing unreachable block (ram,0x00405404)
//WARNING: Removing unreachable block (ram,0x00405a1e)
//WARNING: Removing unreachable block (ram,0x00405414)
//WARNING: Removing unreachable block (ram,0x00405470)
//WARNING: Removing unreachable block (ram,0x0040547e)
//WARNING: Removing unreachable block (ram,0x0040586f)
//WARNING: Removing unreachable block (ram,0x00405492)
//WARNING: Removing unreachable block (ram,0x0040549b)
//WARNING: Removing unreachable block (ram,0x004054d4)
//WARNING: Removing unreachable block (ram,0x004059c6)
//WARNING: Removing unreachable block (ram,0x004054f9)
//WARNING: Removing unreachable block (ram,0x0040587d)
//WARNING: Removing unreachable block (ram,0x00405889)
//WARNING: Removing unreachable block (ram,0x004058c0)
//WARNING: Removing unreachable block (ram,0x00405a69)
//WARNING: Removing unreachable block (ram,0x004058d4)
//WARNING: Removing unreachable block (ram,0x004058e0)
//WARNING: Removing unreachable block (ram,0x00405a02)
//WARNING: Removing unreachable block (ram,0x00405506)
//WARNING: Removing unreachable block (ram,0x0040550e)
//WARNING: Removing unreachable block (ram,0x00405533)
//WARNING: Removing unreachable block (ram,0x0040553c)
//WARNING: Removing unreachable block (ram,0x004057b4)
//WARNING: Removing unreachable block (ram,0x004057c0)
//WARNING: Removing unreachable block (ram,0x004057e0)
//WARNING: Removing unreachable block (ram,0x004057e9)
//WARNING: Removing unreachable block (ram,0x004057ed)
//WARNING: Removing unreachable block (ram,0x004057fe)
//WARNING: Removing unreachable block (ram,0x0040580b)
//WARNING: Removing unreachable block (ram,0x00405540)
//WARNING: Removing unreachable block (ram,0x004059a0)
//WARNING: Removing unreachable block (ram,0x004059aa)
//WARNING: Removing unreachable block (ram,0x00405901)
//WARNING: Removing unreachable block (ram,0x0040590d)
//WARNING: Removing unreachable block (ram,0x004059e4)
//WARNING: Removing unreachable block (ram,0x00405783)
//WARNING: Removing unreachable block (ram,0x004059fd)
//WARNING: Removing unreachable block (ram,0x0040556c)
//WARNING: Removing unreachable block (ram,0x00405581)
//WARNING: Removing unreachable block (ram,0x00405585)
//WARNING: Removing unreachable block (ram,0x0040558a)
//WARNING: Removing unreachable block (ram,0x00405810)
//WARNING: Removing unreachable block (ram,0x00405820)
//WARNING: Removing unreachable block (ram,0x00405840)
//WARNING: Removing unreachable block (ram,0x0040585e)
//WARNING: Removing unreachable block (ram,0x0040586a)
//WARNING: Removing unreachable block (ram,0x0040559c)
//WARNING: Removing unreachable block (ram,0x004055a5)
//WARNING: Removing unreachable block (ram,0x004055b0)
//WARNING: Removing unreachable block (ram,0x004055f8)
//WARNING: Removing unreachable block (ram,0x004059d7)
//WARNING: Removing unreachable block (ram,0x0040561a)
//WARNING: Removing unreachable block (ram,0x00405630)
//WARNING: Removing unreachable block (ram,0x00405642)
//WARNING: Removing unreachable block (ram,0x00405656)
//WARNING: Removing unreachable block (ram,0x00405670)
//WARNING: Removing unreachable block (ram,0x00405682)
//WARNING: Removing unreachable block (ram,0x00405788)

uint sym.engine_add_pro(void *arg1,int64_t arg2,int64_t arg3,uint32_t arg4,uint32_t arg5,int64_t arg6)

{
    uint32_t uVar1;
    float8 in_XMM0_Qa;
    ulong in_XMM1_Qa;

    sym.__ieee754_exp2(in_XMM0_Qa / *0x4b09c8,in_XMM1_Qa,arg2);
    uVar1 = (*(global.image + 0x3d54b0))();
    sym.fprintf(global.stderr,"Elastique creation failed: %x\n",uVar1);
    return 0xffffffff;
}


/* ===================== engine_add_a17 @ 0x405a80 ===================== */
uint sym.engine_add_a17(void *arg1,int64_t arg2,int64_t arg3,uint32_t arg4,uint32_t arg5,int64_t arg6)

{
    int iVar1;
    int iVar2;
    size_t length;
    uint64_t uVar3;
    void *ptr;
    code *pcVar4;
    uint64_t uVar5;
    int64_t iVar6;
    int *piVar7;
    ulong uVar8;
    int64_t iVar9;
    uint uVar10;
    uint64_t uVar11;
    uint64_t uVar12;
    uint64_t uVar13;
    int64_t iVar14;
    float8 in_XMM0_Qa;
    float8 fVar15;
    ulong in_XMM1_Qa;
    ulong extraout_XMM1_Qa;
    void *pvStack_c0;
    int64_t iStack_b8;
    float8 fStack_a8;
    size_t sStack_80;
    uint32_t uStack_78;
    uint32_t uStack_74;
    void *pvStack_70;

    uVar13 = arg4;
    length = (arg3 + 0x80) * uVar13 * 4;
    fVar15 = sym.__ieee754_exp2(in_XMM0_Qa / *0x4b09c8,in_XMM1_Qa,arg2);
    fStack_a8 = arg3;
    if ((0x7fffffff < arg3) || (*0x4b09e8 < arg5 + fStack_a8 / fVar15)) {
        ptr = NULL;
        sym._IO_fwrite(0x4ab8d8,1,0x2e,global.stderr);
        uStack_78 = 0xffffffff;
        iVar1 = 0;
        iStack_b8 = 0;
        sStack_80 = 0;
        pvStack_c0 = 0xffffffffffffffff;
        pvStack_70 = 0xffffffffffffffff;
        uStack_74 = 0xffffffff;
    }
    else {
        uVar3 = sym.llroundf32x(fStack_a8 / fVar15);
        iVar14 = uVar3 + 0x80;
        if (uVar3 == 0) {
            iVar14 = 0x81;
            uVar3 = 1;
        }
        sStack_80 = iVar14 * uVar13 * 4;
        uStack_74 = sym.temporary(arg6);
        uStack_78 = sym.temporary(arg6);
        if ((((uStack_74 | uStack_78) < 0) || (iVar1 = sym.__ftruncate(uStack_74,length), iVar1 != 0)) ||
           (iVar1 = sym.__ftruncate(uStack_78,sStack_80), iVar1 != 0)) {
            iStack_b8 = 0;
            ptr = NULL;
            iVar1 = 0;
            pvStack_c0 = 0xffffffffffffffff;
            pvStack_70 = 0xffffffffffffffff;
        }
        else {
            pvStack_70 = sym.__mmap(NULL,length,3,1,uStack_74,0);
            pvStack_c0 = sym.__mmap(NULL,sStack_80,3,1,uStack_78,0);
            iVar1 = 0;
            if ((pvStack_70 != 0xffffffffffffffff) && (pvStack_c0 != 0xffffffffffffffff)) {
                fcn.00401050(pvStack_70,arg1,uVar13 * arg3 * 4);
                iVar1 = (*(global.image + 0x101aa0))();
                if (iVar1 == 0) {
                    iStack_b8 = sym.__calloc(1,0x170);
                    if (iStack_b8 != 0) {
                        (*(global.image + 0x3d4b50))();
                        iVar2 = (*(global.image + 0x3d50e0))(uVar3,extraout_XMM1_Qa,fStack_a8 / uVar3);
                        if (iVar2 == 0) {
                            ptr = sym.malloc((arg4 << 0x10) << 2);
                            if (ptr != NULL) {
                                iVar14 = 0;
                                pcVar4 = global.image + 0x3d4cc0;
                                uVar11 = 0;
                                do {
                                    if (global.interrupted != 0) break;
                                    uVar5 = uVar3 - uVar11;
                                    if (0x1000 < uVar5) {
                                        uVar5 = 0x1000;
                                    }
                                    iVar1 = (*pcVar4)();
                                    if ((iVar1 != 0) || (0x1000 < uVar5)) goto code_r0x00405fe3;
                                    uVar12 = arg3 - iVar14;
                                    if (0x10000 < arg3 - iVar14) {
                                        uVar12 = 0x10000;
                                    }
                                    if (uVar13 * uVar12 != 0) {
                                        iVar9 = arg2 + uVar13 * iVar14 * 4;
                                        iVar6 = 0;
                                        do {
                                            *(iVar9 + iVar6 * 4) = *(iVar9 + iVar6 * 4) + *(ptr + iVar6 * 4);
                                            iVar6 = iVar6 + 1;
                                        } while (iVar6 != uVar13 * uVar12);
                                    }
                                    uVar11 = uVar11 + uVar5;
                                    iVar14 = iVar14 + uVar12;
                                } while (uVar11 < uVar3);
                                if (global.interrupted == 0) {
                                    iVar1 = (*pcVar4)();
                                    if ((iVar1 == 0) && (global.interrupted == 0)) {
                                        uVar3 = 0x10000;
                                        if (arg3 - iVar14 < 0x10001) {
                                            uVar3 = arg3 - iVar14;
                                        }
                                        if (uVar3 * uVar13 != 0) {
                                            iVar9 = 0;
                                            arg2 = arg2 + uVar13 * iVar14 * 4;
                                            do {
                                                *(arg2 + iVar9 * 4) = *(arg2 + iVar9 * 4) + *(ptr + iVar9 * 4);
                                                iVar9 = iVar9 + 1;
                                            } while (iVar9 != uVar3 * uVar13);
                                        }
                                        (*(global.image + 0x3d5180))();
                                        sym.munmap(pvStack_70,length);
                                        uVar10 = 0;
                                        goto code_r0x00405f89;
                                    }
                                }
                                else {
                                    iVar1 = 0;
                                }
                            }
                            goto code_r0x00405fe3;
                        }
                        iVar1 = iVar2;
                    }
                    ptr = NULL;
                    goto code_r0x00405fe3;
                }
            }
            iStack_b8 = 0;
            ptr = NULL;
        }
    }
code_r0x00405fe3:
    piVar7 = sym.__errno_location();
    uVar8 = sym.strerror(*piVar7);
    sym.fprintf(global.stderr,"A17 processing failed (%x, %s).\n",iVar1,uVar8);
    if (iStack_b8 != 0) {
        (*(global.image + 0x3d5180))();
    }
    uVar10 = 0xffffffff;
    if (pvStack_70 != 0xffffffffffffffff) {
        sym.munmap(pvStack_70,length);
    }
code_r0x00405f89:
    if (pvStack_c0 != 0xffffffffffffffff) {
        sym.munmap(pvStack_c0,sStack_80);
    }
    if (-1 < uStack_74) {
        sym.__libc_close(uStack_74);
    }
    if (-1 < uStack_78) {
        sym.__libc_close(uStack_78);
    }
    sym.__free(ptr);
    return uVar10;
}


/* ===================== run @ 0x402e00 ===================== */
uint32_t sym.run(char **arg1,int64_t arg2,uint64_t arg3)

{
    int iVar1;
    int iVar2;
    int64_t iVar3;
    int *piVar4;
    ulong uVar5;
    size_t nbyte;
    uint32_t *buf;
    uint64_t uVar6;
    ulong uStack_440;
    uint32_t auStack_438 [258];

    uStack_440 = 0xffffffffffffffff;
    if (arg2 == 0) {
        iVar1 = sym.fork();
        if (iVar1 < 0) {
            return 0xffffffff;
        }
        if (iVar1 == 0) goto code_r0x00403005;
    }
    else {
        iVar1 = sym.pipe(&uStack_440);
        if (iVar1 != 0) {
            return 0xffffffff;
        }
        iVar1 = sym.fork();
        if (iVar1 < 0) {
            sym.__libc_close(uStack_440);
            sym.__libc_close(uStack_440._4_4_);
            return 0xffffffff;
        }
        if (iVar1 == 0) {
            sym.__bsd_signal(2,0);
            sym.__bsd_signal(0xf,0);
            sym.__libc_close(uStack_440);
            sym.__dup2(uStack_440._4_4_,1);
            sym.__libc_close(uStack_440._4_4_);
            do {
                sym.execvp(*arg1,arg1);
                piVar4 = sym.__errno_location();
                uVar5 = sym.strerror(*piVar4);
                sym.fprintf(global.stderr,0x4a605c,*arg1,uVar5);
                sym._Exit(0x7f);
code_r0x00403005:
                sym.__bsd_signal(2,0);
                sym.__bsd_signal(0xf,0);
            } while( true );
        }
        sym.__libc_close(uStack_440._4_4_);
        uVar6 = 0;
        while( true ) {
            while( true ) {
                if (uVar6 < (-(arg3 == 0) | 0xfff)) {
                    buf = arg2 + uVar6;
                    nbyte = (arg3 - 1) - uVar6;
                }
                else {
                    nbyte = 0x400;
                    buf = auStack_438;
                }
                iVar3 = sym.__read(uStack_440,buf,nbyte);
                if (-1 < iVar3) break;
                piVar4 = sym.__errno_location();
                if ((*piVar4 != 4) || (global.interrupted != 0)) goto code_r0x00402ece;
            }
            if (iVar3 == 0) break;
            if (buf != auStack_438) {
                uVar6 = iVar3 + uVar6;
            }
        }
code_r0x00402ece:
        *(arg2 + uVar6) = 0;
        sym.__libc_close(uStack_440);
    }
    while( true ) {
        if (global.interrupted == 0) {
            iVar2 = sym.waitpid(iVar1,auStack_438,0);
        }
        else {
            sym.__kill(iVar1,0xf);
            iVar2 = sym.waitpid(iVar1,auStack_438,0);
        }
        if (-1 < iVar2) break;
        piVar4 = sym.__errno_location();
        if (*piVar4 != 4) {
            return 0xffffffff;
        }
    }
    if ((auStack_438[0] & 0x7f) == 0) {
        return auStack_438[0] >> 8 & 0xff;
    }
    return (auStack_438[0] & 0x7f) + 0x80;
}


/* ===================== stop @ 0x402df0 ===================== */
void sym.stop(int64_t arg1)

{
    global.interrupted = arg1;
    return;
}


/* ===================== cleanup @ 0x403020 ===================== */
//WARNING: Removing unreachable block (ram,0x00459780)

ulong sym.cleanup(void)

{
    ulong in_RAX;

    if (obj.decoded != 0x0) {
        in_RAX = sym.__unlink(obj.decoded);
    }
    if (obj.mixed != 0x0) {
        in_RAX = sym.__unlink(obj.mixed);
    }
    if (global.pending_output != NULL) {
        in_RAX = sym.__unlink(global.pending_output);
    }
    if (obj.scratch == 0x0) {
        return in_RAX;
    }
    syscall();
    return 0x54;
}


/* ===================== unsupported @ 0x403230 ===================== */
void sym.unsupported(char *arg1)

{
    sym.fprintf(global.stderr,"DSP called an unsupported runtime function: %s\n",arg1);
    //WARNING: Subroutine does not return
    sym.exit(0x46);
}
