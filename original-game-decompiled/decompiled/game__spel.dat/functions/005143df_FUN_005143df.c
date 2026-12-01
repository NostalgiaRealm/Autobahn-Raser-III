
/* ==== FUN_005143df @ 005143df ==== 
 * signature: undefined __stdcall FUN_005143df(void)
 * body: 005143df-00514411
 */

void FUN_005143df(void)

{
  undefined4 *puVar1;
  int unaff_EBP;
  float10 fVar2;
  void *in_stack_000000b8;
  
  fVar2 = (float10)FUN_005a7b90();
  puVar1 = *(undefined4 **)(unaff_EBP + 8);
  *(double *)(puVar1 + 4) = (double)fVar2;
  puVar1[2] = 1;
  *puVar1 = &PTR_FUN_005caa08;
  ExceptionList = in_stack_000000b8;
  return;
}


