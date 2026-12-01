
/* ==== Unwind@005c3298 @ 005c3298 ==== 
 * signature: undefined __stdcall Unwind@005c3298(void)
 * body: 005c3298-005c32be
 */

void Unwind_005c3298(void)

{
  int unaff_EBP;
  
  if (*(int *)(unaff_EBP + -0x10) == 0) {
    *(undefined4 *)(unaff_EBP + -0x20) = 0;
  }
  else {
    *(int *)(unaff_EBP + -0x20) = *(int *)(unaff_EBP + -0x10) + 8;
  }
  FUN_0050d2a0(*(int *)(unaff_EBP + -0x20));
  return;
}


