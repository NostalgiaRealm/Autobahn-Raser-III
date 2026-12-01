
/* ==== TagSocket.Destroy @ 004c9e64 ==== 
 * signature: undefined TagSocket.Destroy(void)
 * body: 004c9e64-004c9ef8
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TagSocket_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  int iStack_14;
  
  piVar1 = FUN_0040355c(param_1,param_2);
  if ((*(byte *)(piVar1 + 8) & 0x10) == 0) {
    FUN_004481a8((HWND)piVar1[0x1f]);
  }
  iStack_14 = piVar1[0x8c];
  if (0 < iStack_14) {
    do {
      FUN_004c990c();
      iStack_14 = iStack_14 + -1;
    } while (iStack_14 != 0);
  }
  FUN_004ca1ac((int)piVar1);
  FUN_004031bc((int *)piVar1[0x8d]);
  FUN_004031bc((int *)piVar1[0x8a]);
  TComponent_Destroy(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_0040354c(piVar1);
  }
  return;
}


