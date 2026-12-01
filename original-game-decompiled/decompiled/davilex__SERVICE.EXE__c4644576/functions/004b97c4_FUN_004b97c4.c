
/* ==== FUN_004b97c4 @ 004b97c4 ==== 
 * signature: undefined FUN_004b97c4(void)
 * body: 004b97c4-004b97f2
 */

void FUN_004b97c4(int param_1)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_004bae04(&UNK_004b5674,1,param_1);
  if (piVar1 != (int *)0x0) {
    piVar1 = piVar1 + 4;
  }
  FUN_0040666c((int *)(param_1 + 0x300),piVar1);
  return;
}


