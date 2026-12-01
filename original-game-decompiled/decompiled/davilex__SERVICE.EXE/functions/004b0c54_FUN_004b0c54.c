
/* ==== FUN_004b0c54 @ 004b0c54 ==== 
 * signature: undefined FUN_004b0c54(void)
 * body: 004b0c54-004b0c5f
 */

void FUN_004b0c54(int *param_1,byte param_2,int param_3)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_004035c0(param_1,param_2 | *(byte *)(param_3 + 0x67));
  FUN_004b0d34((int)piVar1);
  TObject_Destroy(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004035b0(piVar1);
  }
  return;
}


