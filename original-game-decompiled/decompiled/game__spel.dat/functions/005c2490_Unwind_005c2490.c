
/* ==== Unwind@005c2490 @ 005c2490 ==== 
 * signature: undefined __stdcall Unwind@005c2490(void)
 * body: 005c2490-005c24b6
 */

void Unwind_005c2490(void)

{
  int unaff_EBP;
  
  if (*(int *)(unaff_EBP + -0x10) == 0) {
    *(undefined4 *)(unaff_EBP + -0x20) = 0;
  }
  else {
    *(int *)(unaff_EBP + -0x20) = *(int *)(unaff_EBP + -0x10) + 4;
  }
  FUN_005037e0(*(int *)(unaff_EBP + -0x20));
  return;
}


