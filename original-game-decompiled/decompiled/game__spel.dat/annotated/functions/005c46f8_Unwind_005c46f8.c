
/* ==== Unwind@005c46f8 @ 005c46f8 ==== 
 * signature: undefined __stdcall Unwind@005c46f8(void)
 * body: 005c46f8-005c471e
 */

void Unwind_005c46f8(void)

{
  int unaff_EBP;
  
  if (*(int *)(unaff_EBP + -0x10) == 0) {
    *(undefined4 *)(unaff_EBP + -0x20) = 0;
  }
  else {
    *(int *)(unaff_EBP + -0x20) = *(int *)(unaff_EBP + -0x10) + 8;
  }
  FUN_0051a340(*(int *)(unaff_EBP + -0x20));
  return;
}


