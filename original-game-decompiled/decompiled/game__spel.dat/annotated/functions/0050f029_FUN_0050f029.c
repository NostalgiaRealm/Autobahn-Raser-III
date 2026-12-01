
/* ==== FUN_0050f029 @ 0050f029 ==== 
 * signature: undefined __stdcall FUN_0050f029(void)
 * body: 0050f029-0050f04e
 */

void FUN_0050f029(void)

{
  double dVar1;
  undefined4 *this;
  int unaff_EBP;
  float10 extraout_ST0;
  longlong lVar2;
  double in_stack_00000014;
  int iStack00000024;
  
  lVar2 = __ftol();
  iStack00000024 = (int)lVar2;
  dVar1 = (double)(extraout_ST0 - (float10)iStack00000024 * (float10)in_stack_00000014);
  this = *(undefined4 **)(unaff_EBP + 8);
  FUN_00509b10(this,SUB84(dVar1,0),(int)((ulonglong)dVar1 >> 0x20));
  *this = &PTR_FUN_005caa08;
  FUN_0050ece3();
  return;
}


