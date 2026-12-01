
/* ==== FUN_0043e148 @ 0043e148 ==== 
 * signature: undefined FUN_0043e148(void)
 * body: 0043e148-0043e163
 */

void FUN_0043e148(void)

{
  int *piVar1;
  int unaff_EBP;
  
  piVar1 = *(int **)(*(int *)(unaff_EBP + -4) + 0x48);
  if (piVar1 != (int *)0x0) {
    FUN_004031bc(piVar1);
    *(undefined4 *)(*(int *)(unaff_EBP + -4) + 0x48) = 0;
  }
  return;
}


