
/* ==== FUN_0040319c @ 0040319c ==== 
 * signature: noreturn undefined __register FUN_0040319c(void)
 * body: 0040319c-0040328e
 */

void FUN_0040319c(void)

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
  pcVar1 = DAT_0040e034;
  if (DAT_0040e4c0 == 0) {
    while (DAT_0040e034 = pcVar1, pcVar1 != (code *)0x0) {
      DAT_0040e034 = (code *)0x0;
      (*pcVar1)();
      pcVar1 = DAT_0040e034;
    }
  }
  if (DAT_0040e038 != 0) {
    FUN_00403118();
    if (DAT_0040e040 == '\0') {
      if (DAT_0040d00c == '\0') {
        MessageBoxA((HWND)0x0,s_Runtime_error_at_00000000_0040d024,s_Error_0040d044,0);
      }
    }
    else {
      puVar2 = (undefined *)FUN_00404c90(&DAT_0040e214,s_Runtime_error_at_00000000_0040d024);
      FUN_00404c13(puVar2);
    }
    DAT_0040e038 = 0;
  }
  while( true ) {
    if ((DAT_0040e4c0 == 2) && (DAT_0040e030 == 0)) {
      DAT_0040e4a8 = 0;
    }
    FUN_00402f78();
    if (((DAT_0040e4c0 < 2) || (DAT_0040e030 != 0)) && (DAT_0040e4ac != (undefined4 *)0x0)) {
      FUN_00404714(DAT_0040e4ac,extraout_EDX,extraout_ECX);
      if ((HMODULE)DAT_0040e4ac[4] != (HMODULE)DAT_0040e4ac[1]) {
        FreeLibrary((HMODULE)DAT_0040e4ac[4]);
      }
    }
    FUN_00402f50();
    if (DAT_0040e4c0 == 1) {
      (*DAT_0040e4c4)();
    }
    if (DAT_0040e4c0 != 0) {
      FUN_00403168();
    }
    if (DAT_0040e49c == (undefined4 *)0x0) break;
    puVar4 = DAT_0040e49c;
    puVar5 = &DAT_0040e49c;
    for (iVar3 = 0xb; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + (uint)bVar6 * -2 + 1;
      puVar5 = puVar5 + (uint)bVar6 * -2 + 1;
    }
  }
                    /* WARNING: Subroutine does not return */
  ExitProcess(DAT_0040e030);
}


