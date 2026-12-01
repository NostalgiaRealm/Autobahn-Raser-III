
/* ==== TMenu.Destroy @ 00443eec ==== 
 * signature: undefined __register TMenu.Destroy(int * param_1, char param_2)
 * body: 00443eec-00443f20
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TMenu_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_0040355c(param_1,param_2);
  FUN_004031bc((int *)piVar1[10]);
  FUN_004031bc((int *)piVar1[0xe]);
  TComponent_Destroy(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_0040354c(piVar1);
  }
  return;
}


