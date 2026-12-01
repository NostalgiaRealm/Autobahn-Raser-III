
/* ==== FUN_00418610 @ 00418610 ==== 
 * signature: undefined __register FUN_00418610(void)
 * body: 00418610-00418656
 */

void FUN_00418610(void)

{
  bool bVar1;
  uint uVar2;
  int extraout_EDX;
  undefined4 extraout_EDX_00;
  int in_stack_00000004;
  int iVar3;
  
  uVar2 = FUN_0041022c(*(int **)(in_stack_00000004 + -8),*(int *)(in_stack_00000004 + -0xc));
  bVar1 = FUN_004185c0();
  if (!bVar1) {
    iVar3 = in_stack_00000004;
    FUN_00418200();
    FUN_00418040(*(int *)(in_stack_00000004 + -4),extraout_EDX_00,iVar3,uVar2,extraout_EDX);
  }
  return;
}


