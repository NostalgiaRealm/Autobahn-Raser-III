
/* ==== FUN_005140e4 @ 005140e4 ==== 
 * signature: undefined4 * __stdcall FUN_005140e4(void)
 * body: 005140e4-0051411b
 */

undefined4 * FUN_005140e4(void)

{
  int iVar1;
  int unaff_EBP;
  undefined4 *this;
  void *in_stack_000000b8;
  
  iVar1 = *(int *)(unaff_EBP + 0x10);
  if (*(int *)(iVar1 + 8) == 2) {
    this = *(undefined4 **)(unaff_EBP + 8);
    FUN_00509b30(this,-*(int *)(iVar1 + 0x10));
  }
  else {
    this = *(undefined4 **)(unaff_EBP + 8);
    FUN_00509b10(this,SUB84(-*(double *)(iVar1 + 0x10),0),
                 (int)((ulonglong)-*(double *)(iVar1 + 0x10) >> 0x20));
  }
  *this = &PTR_FUN_005caa08;
  ExceptionList = in_stack_000000b8;
  return this;
}


