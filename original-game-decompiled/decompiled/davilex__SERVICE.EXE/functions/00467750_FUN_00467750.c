
/* ==== FUN_00467750 @ 00467750 ==== 
 * signature: undefined FUN_00467750(void)
 * body: 00467750-00467780
 */

void FUN_00467750(int param_1)

{
  undefined1 uVar1;
  
  if ((*(double *)(param_1 + 0xd8) == 0.0) && (*(double *)(param_1 + 0xe0) == 0.0)) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  *(undefined1 *)(param_1 + 0xd1) = uVar1;
  return;
}


