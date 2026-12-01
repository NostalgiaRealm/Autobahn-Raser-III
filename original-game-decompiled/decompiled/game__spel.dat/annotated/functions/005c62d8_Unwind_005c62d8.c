
/* ==== Unwind@005c62d8 @ 005c62d8 ==== 
 * signature: undefined __stdcall Unwind@005c62d8(void)
 * body: 005c62d8-005c62fe
 */

void Unwind_005c62d8(void)

{
  int unaff_EBP;
  
  if (*(int *)(unaff_EBP + -0x10) == 0) {
    *(undefined4 *)(unaff_EBP + -0xc) = 0;
  }
  else {
    *(int *)(unaff_EBP + -0xc) = *(int *)(unaff_EBP + -0x10) + 4;
  }
  FUN_0052af00(*(undefined4 **)(unaff_EBP + -0xc));
  return;
}


