
/* ==== Unwind@005c26c0 @ 005c26c0 ==== 
 * signature: undefined __stdcall Unwind@005c26c0(void)
 * body: 005c26c0-005c26e6
 */

void Unwind_005c26c0(void)

{
  int unaff_EBP;
  
  if (*(int *)(unaff_EBP + -0x10) == 0) {
    *(undefined4 *)(unaff_EBP + -0x18) = 0;
  }
  else {
    *(int *)(unaff_EBP + -0x18) = *(int *)(unaff_EBP + -0x10) + 4;
  }
  FUN_005020a0(*(int *)(unaff_EBP + -0x18));
  return;
}


