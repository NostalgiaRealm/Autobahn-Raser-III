
/* ==== FUN_0051431a @ 0051431a ==== 
 * signature: undefined __stdcall FUN_0051431a(void)
 * body: 0051431a-0051434b
 */

void FUN_0051431a(void)

{
  undefined4 *puVar1;
  int unaff_EBP;
  float10 fVar2;
  void *in_stack_000000b8;
  
  puVar1 = *(undefined4 **)(unaff_EBP + 8);
  fVar2 = (float10)fptan((float10)*(double *)(*(int *)(unaff_EBP + 0x10) + 0x10));
  puVar1[2] = 1;
  *puVar1 = &PTR_FUN_005caa08;
  *(double *)(puVar1 + 4) = (double)fVar2;
  ExceptionList = in_stack_000000b8;
  return;
}


