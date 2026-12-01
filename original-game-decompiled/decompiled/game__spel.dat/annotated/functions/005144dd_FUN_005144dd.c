
/* ==== FUN_005144dd @ 005144dd ==== 
 * signature: undefined __stdcall FUN_005144dd(void)
 * body: 005144dd-00514510
 */

void FUN_005144dd(void)

{
  undefined4 *puVar1;
  float10 fVar2;
  int unaff_EBP;
  void *in_stack_000000b8;
  
  fVar2 = (float10)log2((float10)*(double *)(*(int *)(unaff_EBP + 0x10) + 0x10));
  puVar1 = *(undefined4 **)(unaff_EBP + 8);
  puVar1[2] = 1;
  *puVar1 = &PTR_FUN_005caa08;
  *(double *)(puVar1 + 4) = (double)((float10)0.3010299956639812 * fVar2);
  ExceptionList = in_stack_000000b8;
  return;
}


