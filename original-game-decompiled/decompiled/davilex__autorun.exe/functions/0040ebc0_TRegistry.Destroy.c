
/* ==== TRegistry.Destroy @ 0040ebc0 ==== 
 * signature: undefined TRegistry.Destroy(void)
 * body: 0040ebc0-0040ebeb
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TRegistry_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_00402b04(param_1,param_2);
  FUN_0040ebec((int)piVar1);
  TObject_Destroy(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_00402af4(piVar1);
  }
  return;
}


