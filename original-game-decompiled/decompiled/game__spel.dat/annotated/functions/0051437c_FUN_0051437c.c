
/* ==== FUN_0051437c @ 0051437c ==== 
 * signature: undefined __stdcall FUN_0051437c(void)
 * body: 0051437c-005143ab
 */

void FUN_0051437c(void)

{
  undefined4 *puVar1;
  int unaff_EBP;
  float10 fVar2;
  void *in_stack_000000b8;
  
  puVar1 = *(undefined4 **)(unaff_EBP + 8);
  fVar2 = (float10)fcos((float10)*(double *)(*(int *)(unaff_EBP + 0x10) + 0x10));
  puVar1[2] = 1;
  *puVar1 = &PTR_FUN_005caa08;
  *(double *)(puVar1 + 4) = (double)fVar2;
  ExceptionList = in_stack_000000b8;
  return;
}


