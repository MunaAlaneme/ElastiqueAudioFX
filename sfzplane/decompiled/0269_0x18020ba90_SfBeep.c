
void sym.sfzplane_x64.dll_SfBeep(uint64_t arg1)

{
    int iVar1;
    
    iVar1 = arg1;
    if (iVar1 != 0) {
        if (iVar1 == 1) {
    //WARNING: Could not recover jumptable at 0x00018020baed. Too many branches
    //WARNING: Treating indirect jump as call
            (*_sym.imp.WINMM.dll_sndPlaySoundW)(L"SystemExclamation",1);
            return;
        }
        if (iVar1 == 2) {
    //WARNING: Could not recover jumptable at 0x00018020bada. Too many branches
    //WARNING: Treating indirect jump as call
            (*_sym.imp.WINMM.dll_sndPlaySoundW)(L"SystemAsterisk",1);
            return;
        }
        if (iVar1 == 3) {
    //WARNING: Could not recover jumptable at 0x00018020bac7. Too many branches
    //WARNING: Treating indirect jump as call
            (*_sym.imp.WINMM.dll_sndPlaySoundW)(L"SystemQuestion",1);
            return;
        }
        if (iVar1 == 4) {
    //WARNING: Could not recover jumptable at 0x00018020bab4. Too many branches
    //WARNING: Treating indirect jump as call
            (*_sym.imp.WINMM.dll_sndPlaySoundW)(L"SonicFoundry_DoneProcessing",1);
            return;
        }
    }
    //WARNING: Could not recover jumptable at 0x00018020bb00. Too many branches
    //WARNING: Treating indirect jump as call
    (*_sym.imp.WINMM.dll_sndPlaySoundW)(L"SystemDefault",1);
    return;
}

