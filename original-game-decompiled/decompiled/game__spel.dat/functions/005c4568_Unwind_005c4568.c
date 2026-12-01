
/* ==== Unwind@005c4568 @ 005c4568 ==== 
 * signature: undefined __stdcall Unwind@005c4568(void)
 * body: 005c4568-005c458e
 */

void Unwind_005c4568(void)

{
  int unaff_EBP;
  
  if (*(int *)(unaff_EBP + -0x10) == 0) {
    *(undefined4 *)(unaff_EBP + -0x20) = 0;
  }
  else {
    *(int *)(unaff_EBP + -0x20) = *(int *)(unaff_EBP + -0x10) + 8;
  }
  FUN_005195b0(*(int *)(unaff_EBP + -0x20));
  return;
}


