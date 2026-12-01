
/* ==== FUN_00403d84 @ 00403d84 ==== 
 * signature: noreturn undefined __register FUN_00403d84(void)
 * body: 00403d84-00403e76
 */

void FUN_00403d84(void)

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
  pcVar1 = DAT_0052503c;
  if (DAT_005254c8 == 0) {
    while (DAT_0052503c = pcVar1, pcVar1 != (code *)0x0) {
      DAT_0052503c = (code *)0x0;
      (*pcVar1)();
      pcVar1 = DAT_0052503c;
    }
  }
  if (DAT_00525040 != 0) {
    FUN_00403d00();
    if (DAT_00525048 == '\0') {
      if (DAT_00520010 == '\0') {
        MessageBoxA((HWND)0x0,s_Runtime_error_at_00000000_00520034,s_Error_00520054,0);
      }
    }
    else {
      puVar2 = (undefined *)FUN_00406c00(&DAT_0052521c,s_Runtime_error_at_00000000_00520034);
      FUN_00406b83(puVar2);
    }
    DAT_00525040 = 0;
  }
  while( true ) {
    if ((DAT_005254c8 == 2) && (DAT_00525038 == 0)) {
      DAT_005254b0 = 0;
    }
    FUN_00403b9c();
    if (((DAT_005254c8 < 2) || (DAT_00525038 != 0)) && (DAT_005254b4 != (undefined4 *)0x0)) {
      FUN_0040658c(DAT_005254b4,extraout_EDX,extraout_ECX);
      if ((HMODULE)DAT_005254b4[4] != (HMODULE)DAT_005254b4[1]) {
        FreeLibrary((HMODULE)DAT_005254b4[4]);
      }
    }
    FUN_00403b74();
    if (DAT_005254c8 == 1) {
      (*DAT_005254cc)();
    }
    if (DAT_005254c8 != 0) {
      FUN_00403d50();
    }
    if (DAT_005254a4 == (undefined4 *)0x0) break;
    puVar4 = DAT_005254a4;
    puVar5 = &DAT_005254a4;
    for (iVar3 = 0xb; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + (uint)bVar6 * -2 + 1;
      puVar5 = puVar5 + (uint)bVar6 * -2 + 1;
    }
  }
                    /* WARNING: Subroutine does not return */
  ExitProcess(DAT_00525038);
}


