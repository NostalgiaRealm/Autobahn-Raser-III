
/* ==== FUN_00403ce4 @ 00403ce4 ==== 
 * signature: noreturn undefined __register FUN_00403ce4(void)
 * body: 00403ce4-00403dcd
 */

void FUN_00403ce4(void)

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
  pcVar1 = DAT_0050b03c;
  if (DAT_0050b4c8 == 0) {
    while (DAT_0050b03c = pcVar1, pcVar1 != (code *)0x0) {
      DAT_0050b03c = (code *)0x0;
      (*pcVar1)();
      pcVar1 = DAT_0050b03c;
    }
  }
  if (DAT_0050b040 != 0) {
    FUN_00403c60();
    if (DAT_0050b048 == '\0') {
      MessageBoxA((HWND)0x0,s_Runtime_error_at_00000000_0050702c,s_Error_0050704c,0);
    }
    else {
      puVar2 = (undefined *)FUN_00406914(&DAT_0050b21c,s_Runtime_error_at_00000000_0050702c);
      FUN_00406897(puVar2);
    }
    DAT_0050b040 = 0;
  }
  while( true ) {
    if ((DAT_0050b4c8 == 2) && (DAT_0050b038 == 0)) {
      DAT_0050b4b0 = 0;
    }
    FUN_00403b34();
    if (((DAT_0050b4c8 < 2) || (DAT_0050b038 != 0)) && (DAT_0050b4b4 != (undefined4 *)0x0)) {
      FUN_004062a0(DAT_0050b4b4,extraout_EDX,extraout_ECX);
      if ((HMODULE)DAT_0050b4b4[4] != (HMODULE)DAT_0050b4b4[1]) {
        FreeLibrary((HMODULE)DAT_0050b4b4[4]);
      }
    }
    FUN_00403b0c();
    if (DAT_0050b4c8 == 1) {
      (*DAT_0050b4cc)();
    }
    if (DAT_0050b4c8 != 0) {
      FUN_00403cb0();
    }
    if (DAT_0050b4a4 == (undefined4 *)0x0) break;
    puVar4 = DAT_0050b4a4;
    puVar5 = &DAT_0050b4a4;
    for (iVar3 = 0xb; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + (uint)bVar6 * -2 + 1;
      puVar5 = puVar5 + (uint)bVar6 * -2 + 1;
    }
  }
                    /* WARNING: Subroutine does not return */
  ExitProcess(DAT_0050b038);
}


