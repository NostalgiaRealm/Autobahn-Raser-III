
/* ==== FUN_004c9504 @ 004c9504 ==== 
 * signature: undefined FUN_004c9504(void)
 * body: 004c9504-004c950f
 */

void FUN_004c9504(int *param_1,byte param_2,int param_3)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_0040355c(param_1,param_2 | *(byte *)(param_3 + 0x67));
  FUN_004c95dc((int)piVar1);
  TObject_Destroy(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_0040354c(piVar1);
  }
  return;
}


