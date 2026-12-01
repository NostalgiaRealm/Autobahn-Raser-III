
/* ==== Unwind@005c4198 @ 005c4198 ==== 
 * signature: undefined __stdcall Unwind@005c4198(void)
 * body: 005c4198-005c41be
 */

void Unwind_005c4198(void)

{
  int unaff_EBP;
  
  if (*(int *)(unaff_EBP + -0x10) == 0) {
    *(undefined4 *)(unaff_EBP + -0x20) = 0;
  }
  else {
    *(int *)(unaff_EBP + -0x20) = *(int *)(unaff_EBP + -0x10) + 8;
  }
  FUN_00517920(*(int *)(unaff_EBP + -0x20));
  return;
}


