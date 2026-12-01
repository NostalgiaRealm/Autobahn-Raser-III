
/* ==== FUN_005b0e12 @ 005b0e12 ==== 
 * signature: undefined __stdcall FUN_005b0e12(void)
 * body: 005b0e12-005b0e3a
 */

void FUN_005b0e12(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_007ab060;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)puVar2 = 0;
  DAT_007aaf44 = 0;
  DAT_007aaf5c = 0;
  DAT_007ab164 = 0;
  DAT_007aaf50 = 0;
  DAT_007aaf54 = 0;
  DAT_007aaf58 = 0;
  return;
}


