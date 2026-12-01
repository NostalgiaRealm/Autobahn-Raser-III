
/* ==== FUN_004f91ed @ 004f91ed ==== 
 * signature: undefined __stdcall FUN_004f91ed(void)
 * body: 004f91ed-004f922a
 */

void FUN_004f91ed(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  if (*(int *)(unaff_EBP + -0x18) != 0) {
    FUN_0059a46c();
  }
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}


