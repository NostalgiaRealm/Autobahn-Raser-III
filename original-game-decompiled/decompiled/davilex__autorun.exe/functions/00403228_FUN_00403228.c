
/* ==== FUN_00403228 @ 00403228 ==== 
 * signature: undefined __register FUN_00403228(void)
 * body: 00403228-00403311
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00403228(void)

{
  code *pcVar1;
  undefined *puVar2;
  undefined1 *extraout_ECX;
  int iVar3;
  undefined4 extraout_EDX;
  undefined4 *puVar4;
  undefined4 *puVar5;
  byte bVar6;
  
  bVar6 = 0;
  pcVar1 = _DAT_00411034;
  if (bRam004114c0 == 0) {
    while (_DAT_00411034 = pcVar1, pcVar1 != (code *)0x0) {
      _DAT_00411034 = (code *)0x0;
      (*pcVar1)();
      pcVar1 = _DAT_00411034;
    }
  }
  if (DAT_00411038 != 0) {
    FUN_004031a4();
    if (DAT_00411040 == '\0') {
      MessageBoxA((HWND)0x0,s_Runtime_error_at_00000000_0041001c,s_Error_0041003c,0);
    }
    else {
      puVar2 = (undefined *)FUN_00404c44(&DAT_00411214,s_Runtime_error_at_00000000_0041001c);
      FUN_00404bc7(puVar2);
    }
    DAT_00411038 = 0;
  }
  while( true ) {
    if ((bRam004114c0 == 2) && (DAT_00411030 == 0)) {
      DAT_004114a8 = 0;
    }
    FUN_00403078();
    if (((bRam004114c0 < 2) || (DAT_00411030 != 0)) && (_DAT_004114ac != (undefined4 *)0x0)) {
      FUN_004046c8(_DAT_004114ac,extraout_EDX,extraout_ECX);
      if ((HMODULE)_DAT_004114ac[4] != (HMODULE)_DAT_004114ac[1]) {
        FreeLibrary((HMODULE)_DAT_004114ac[4]);
      }
    }
    FUN_00403050();
    if (bRam004114c0 == 1) {
      (*pcRam004114c4)();
    }
    if (bRam004114c0 != 0) {
      FUN_004031f4();
    }
    if (DAT_0041149c == (undefined4 *)0x0) break;
    puVar4 = DAT_0041149c;
    puVar5 = &DAT_0041149c;
    for (iVar3 = 0xb; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + (uint)bVar6 * -2 + 1;
      puVar5 = puVar5 + (uint)bVar6 * -2 + 1;
    }
  }
                    /* WARNING: Subroutine does not return */
  ExitProcess(DAT_00411030);
}


