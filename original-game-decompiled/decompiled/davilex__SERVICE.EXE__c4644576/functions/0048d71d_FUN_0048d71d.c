
/* ==== FUN_0048d71d @ 0048d71d ==== 
 * signature: undefined FUN_0048d71d(void)
 * body: 0048d71d-0048d75e
 */

char FUN_0048d71d(void)

{
  char cVar1;
  int unaff_EBP;
  
  if (*(short *)(unaff_EBP + -8) == 0) {
    (**(code **)(**(int **)(unaff_EBP + -4) + 0x244))(*(int **)(unaff_EBP + -4),3);
    FUN_00471d04(*(int *)(unaff_EBP + -4),1);
  }
  cVar1 = FUN_00471cfc(*(int *)(unaff_EBP + -4));
  if (cVar1 != '\0') {
    (**(code **)(**(int **)(unaff_EBP + -4) + 0xd8))();
  }
  return cVar1;
}


