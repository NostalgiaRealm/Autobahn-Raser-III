
/* ==== Unwind@005c4418 @ 005c4418 ==== 
 * signature: undefined __stdcall Unwind@005c4418(void)
 * body: 005c4418-005c443e
 */

void Unwind_005c4418(void)

{
  int unaff_EBP;
  
  if (*(int *)(unaff_EBP + -0x10) == 0) {
    *(undefined4 *)(unaff_EBP + -0x20) = 0;
  }
  else {
    *(int *)(unaff_EBP + -0x20) = *(int *)(unaff_EBP + -0x10) + 8;
  }
  FUN_00519580(*(int *)(unaff_EBP + -0x20));
  return;
}


