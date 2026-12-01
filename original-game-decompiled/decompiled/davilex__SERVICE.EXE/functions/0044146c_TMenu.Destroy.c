
/* ==== TMenu.Destroy @ 0044146c ==== 
 * signature: undefined __register TMenu.Destroy(int * param_1, char param_2)
 * body: 0044146c-004414a0
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TMenu_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_004035c0(param_1,param_2);
  FUN_00403220((int *)piVar1[10]);
  FUN_00403220((int *)piVar1[0xe]);
  TComponent_Destroy(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004035b0(piVar1);
  }
  return;
}


