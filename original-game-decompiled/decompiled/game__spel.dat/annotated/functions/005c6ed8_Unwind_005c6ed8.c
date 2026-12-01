
/* ==== Unwind@005c6ed8 @ 005c6ed8 ==== 
 * signature: undefined __stdcall Unwind@005c6ed8(void)
 * body: 005c6ed8-005c6f00
 */

void Unwind_005c6ed8(void)

{
  int unaff_EBP;
  
  if (*(int *)(unaff_EBP + -0x10) == 0) {
    *(undefined4 *)(unaff_EBP + -8) = 0;
  }
  else {
    *(int *)(unaff_EBP + -8) = *(int *)(unaff_EBP + -0x10) + 0x88;
  }
  FUN_00550580(*(undefined4 **)(unaff_EBP + -8));
  return;
}


