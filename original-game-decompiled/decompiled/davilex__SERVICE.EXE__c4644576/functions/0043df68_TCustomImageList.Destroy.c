
/* ==== TCustomImageList.Destroy @ 0043df68 ==== 
 * signature: undefined __register TCustomImageList.Destroy(int * param_1, char param_2)
 * body: 0043df68-0043dfd1
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TCustomImageList_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  int iVar2;
  byte extraout_DL;
  
  piVar1 = FUN_0040355c(param_1,param_2);
  while (0 < (int)((undefined4 *)piVar1[0x10])[2]) {
    iVar2 = FUN_004126a8((undefined4 *)piVar1[0x10]);
    FUN_0043ef48((int)piVar1,iVar2);
  }
  FUN_004031bc((int *)piVar1[0x11]);
  FUN_0043e2c4(piVar1);
  FUN_004031bc((int *)piVar1[0x10]);
  piVar1[0x10] = 0;
  if ((int *)piVar1[0x12] != (int *)0x0) {
    FUN_004031bc((int *)piVar1[0x12]);
  }
  TComponent_Destroy(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_0040354c(piVar1);
  }
  return;
}


