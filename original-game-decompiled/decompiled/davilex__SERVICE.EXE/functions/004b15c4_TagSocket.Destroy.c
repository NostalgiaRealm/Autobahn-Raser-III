
/* ==== TagSocket.Destroy @ 004b15c4 ==== 
 * signature: undefined __register TagSocket.Destroy(int * param_1, char param_2)
 * body: 004b15c4-004b1658
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TagSocket_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  int local_14;
  
  piVar1 = FUN_004035c0(param_1,param_2);
  if ((*(byte *)(piVar1 + 8) & 0x10) == 0) {
    FUN_00445684((HWND)piVar1[0x1e]);
  }
  local_14 = piVar1[0x8b];
  if (0 < local_14) {
    do {
      FUN_004b106c();
      local_14 = local_14 + -1;
    } while (local_14 != 0);
  }
  FUN_004b190c((int)piVar1);
  FUN_00403220((int *)piVar1[0x8c]);
  FUN_00403220((int *)piVar1[0x89]);
  TComponent_Destroy(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004035b0(piVar1);
  }
  return;
}


