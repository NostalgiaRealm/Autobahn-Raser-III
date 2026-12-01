
/* ==== Unwind@005c1f10 @ 005c1f10 ==== 
 * signature: undefined __stdcall Unwind@005c1f10(void)
 * body: 005c1f10-005c1f36
 */

void Unwind_005c1f10(void)

{
  int unaff_EBP;
  
  if (*(int *)(unaff_EBP + -0x10) == 0) {
    *(undefined4 *)(unaff_EBP + -0x44) = 0;
  }
  else {
    *(int *)(unaff_EBP + -0x44) = *(int *)(unaff_EBP + -0x10) + 4;
  }
  FUN_00500650(*(int *)(unaff_EBP + -0x44));
  return;
}


