
/* ==== Unwind@005c6e58 @ 005c6e58 ==== 
 * signature: undefined __stdcall Unwind@005c6e58(void)
 * body: 005c6e58-005c6e7e
 */

void Unwind_005c6e58(void)

{
  int unaff_EBP;
  
  if (*(int *)(unaff_EBP + -0x10) == 0) {
    *(undefined4 *)(unaff_EBP + -0x18) = 0;
  }
  else {
    *(int *)(unaff_EBP + -0x18) = *(int *)(unaff_EBP + -0x10) + 0x14;
  }
  FUN_00550580(*(undefined4 **)(unaff_EBP + -0x18));
  return;
}


