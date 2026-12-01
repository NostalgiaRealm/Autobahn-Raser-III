
/* ==== FUN_004f92d6 @ 004f92d6 ==== 
 * signature: undefined __stdcall FUN_004f92d6(void)
 * body: 004f92d6-004f9310
 */

void FUN_004f92d6(void)

{
  int unaff_EBP;
  int unaff_EDI;
  
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  if (unaff_EDI != 0) {
    FUN_0059a46c();
  }
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}


