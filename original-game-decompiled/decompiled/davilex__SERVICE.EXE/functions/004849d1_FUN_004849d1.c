
/* ==== FUN_004849d1 @ 004849d1 ==== 
 * signature: undefined FUN_004849d1(void)
 * body: 004849d1-00484a12
 */

char FUN_004849d1(void)

{
  char cVar1;
  int unaff_EBP;
  
  if (*(short *)(unaff_EBP + -8) == 0) {
    (**(code **)(**(int **)(unaff_EBP + -4) + 0x1e8))(*(int **)(unaff_EBP + -4),3);
    FUN_0046a568(*(int *)(unaff_EBP + -4),1);
  }
  cVar1 = FUN_0046a560(*(int *)(unaff_EBP + -4));
  if (cVar1 != '\0') {
    (**(code **)(**(int **)(unaff_EBP + -4) + 0x84))();
  }
  return cVar1;
}


