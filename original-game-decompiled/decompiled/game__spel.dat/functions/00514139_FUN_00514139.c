
/* ==== FUN_00514139 @ 00514139 ==== 
 * signature: undefined4 * __stdcall FUN_00514139(void)
 * body: 00514139-00514140
 */

undefined4 * FUN_00514139(void)

{
  undefined4 *this;
  double dVar1;
  int unaff_EBP;
  void *in_stack_000000b8;
  
  dVar1 = (double)*(int *)(*(int *)(unaff_EBP + 0x10) + 0x10);
  this = *(undefined4 **)(unaff_EBP + 8);
  FUN_00509b10(this,SUB84(dVar1,0),(int)((ulonglong)dVar1 >> 0x20));
  *this = &PTR_FUN_005caa08;
  ExceptionList = in_stack_000000b8;
  return this;
}


