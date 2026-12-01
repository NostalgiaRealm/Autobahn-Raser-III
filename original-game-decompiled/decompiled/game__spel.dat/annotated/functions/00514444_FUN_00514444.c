
/* ==== FUN_00514444 @ 00514444 ==== 
 * signature: undefined __thiscall FUN_00514444(void * this)
 * body: 00514444-00514476
 */

void __thiscall FUN_00514444(void *this)

{
  undefined4 *puVar1;
  int unaff_EBP;
  float10 fVar2;
  void *in_stack_000000b8;
  
  fVar2 = (float10)FUN_005aa478(this);
  puVar1 = *(undefined4 **)(unaff_EBP + 8);
  *(double *)(puVar1 + 4) = (double)fVar2;
  puVar1[2] = 1;
  *puVar1 = &PTR_FUN_005caa08;
  ExceptionList = in_stack_000000b8;
  return;
}


