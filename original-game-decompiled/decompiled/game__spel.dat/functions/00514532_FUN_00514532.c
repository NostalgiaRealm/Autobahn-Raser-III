
/* ==== FUN_00514532 @ 00514532 ==== 
 * signature: undefined __stdcall FUN_00514532(void)
 * body: 00514532-0051453b
 */

void FUN_00514532(void)

{
  undefined4 *puVar1;
  float10 fVar2;
  int unaff_EBP;
  void *in_stack_000000b8;
  
  fVar2 = (float10)log2((float10)*(double *)(*(int *)(unaff_EBP + 0x10) + 0x10));
  puVar1 = *(undefined4 **)(unaff_EBP + 8);
  puVar1[2] = 1;
  *puVar1 = &PTR_FUN_005caa08;
  *(double *)(puVar1 + 4) = (double)((float10)0.6931471805599453 * fVar2);
  ExceptionList = in_stack_000000b8;
  return;
}


