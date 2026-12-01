
/* ==== FUN_005ad41f @ 005ad41f ==== 
 * signature: undefined __stdcall FUN_005ad41f(void)
 * body: 005ad41f-005ad426
 */

void FUN_005ad41f(void)

{
  int *piVar1;
  int unaff_EBP;
  
  piVar1 = *(int **)(unaff_EBP + 8);
  *(undefined4 *)(*(int *)(unaff_EBP + 0xc) + -4) = *(undefined4 *)(unaff_EBP + -0x28);
  DAT_007a8ab4 = *(undefined4 *)(unaff_EBP + -0x1c);
  DAT_007a8ab8 = *(undefined4 *)(unaff_EBP + -0x20);
  if ((((*piVar1 == -0x1f928c9d) && (piVar1[4] == 3)) && (piVar1[5] == 0x19930520)) &&
     ((*(int *)(unaff_EBP + -0x24) == 0 && (*(int *)(unaff_EBP + -0x2c) != 0)))) {
    __abnormal_termination();
    FUN_005ad65b((int)piVar1);
  }
  return;
}


