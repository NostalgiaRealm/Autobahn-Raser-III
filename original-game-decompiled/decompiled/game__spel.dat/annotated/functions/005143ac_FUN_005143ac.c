
/* ==== FUN_005143ac @ 005143ac ==== 
 * signature: undefined __stdcall FUN_005143ac(void)
 * body: 005143ac-005143de
 */

void FUN_005143ac(void)

{
  undefined4 *puVar1;
  int unaff_EBP;
  float10 fVar2;
  void *in_stack_000000b8;
  
  fVar2 = (float10)FUN_005a96d0();
  puVar1 = *(undefined4 **)(unaff_EBP + 8);
  *(double *)(puVar1 + 4) = (double)fVar2;
  puVar1[2] = 1;
  *puVar1 = &PTR_FUN_005caa08;
  ExceptionList = in_stack_000000b8;
  return;
}


