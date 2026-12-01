
/* ==== FUN_0059dda1 @ 0059dda1 ==== 
 * signature: int * __stdcall FUN_0059dda1(void)
 * body: 0059dda1-0059de1a
 */

int * FUN_0059dda1(void)

{
  int *this;
  int unaff_EBP;
  
  FUN_005ab01c();
  *(int **)(unaff_EBP + -0x14) = this;
  *(undefined4 *)(unaff_EBP + -0x10) = 0;
  if (*(int *)(unaff_EBP + 0xc) != 0) {
    *this = (int)&DAT_005cc858;
    this[2] = (int)&DAT_005cc850;
    this[0xc] = 0;
    this[3] = (int)&PTR_FUN_005cc504;
    *(undefined4 *)(unaff_EBP + -0x10) = 1;
    *(undefined4 *)(unaff_EBP + -4) = 0;
  }
  FUN_004f1f60(this,*(undefined4 *)(unaff_EBP + 8),'\0',0);
  *(undefined4 *)(unaff_EBP + -4) = 1;
  FUN_00599376();
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  *(undefined ***)(*(int *)(*this + 4) + (int)this) = &PTR_FUN_005cc84c;
  return this;
}


