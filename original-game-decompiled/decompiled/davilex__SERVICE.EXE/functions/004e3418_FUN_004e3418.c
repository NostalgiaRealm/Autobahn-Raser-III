
/* ==== FUN_004e3418 @ 004e3418 ==== 
 * signature: undefined __register FUN_004e3418(void)
 * body: 004e3418-004e34cd
 */

void FUN_004e3418(void)

{
  uint *puVar1;
  char cVar2;
  int iVar3;
  undefined4 *in_FS_OFFSET;
  int in_stack_00000004;
  uint **ppuVar4;
  int local_c;
  uint *local_8;
  
  local_8 = (uint *)0x0;
  local_c = 0;
  ppuVar4 = (uint **)*in_FS_OFFSET;
  *in_FS_OFFSET = &stack0xffffffe8;
  cVar2 = (**(code **)(**(int **)(*(int *)(in_stack_00000004 + -4) + 0xc) + 0x4c))();
  if (cVar2 != '\0') {
    cVar2 = (**(code **)(**(int **)(*(int *)(in_stack_00000004 + -4) + 0xc) + 0x50))();
    if (cVar2 == '\0') {
      ppuVar4 = &local_8;
      FUN_0048e1a8(*(int **)(*(int *)(in_stack_00000004 + -4) + 0xc),&local_c);
      FUN_0046eb48(local_c,"&",0x4e34e4,(int *)ppuVar4);
      puVar1 = local_8;
      iVar3 = FUN_004033b0(*(int **)(*(int *)(in_stack_00000004 + -4) + 8),
                           (int)&PTR_TControl_vmt_000_004e2da4);
      TLabel_set_Caption(iVar3,puVar1);
      goto LAB_004e34b3;
    }
  }
  iVar3 = FUN_004033b0(*(int **)(*(int *)(in_stack_00000004 + -4) + 8),
                       (int)&PTR_TControl_vmt_000_004e2da4);
  TLabel_set_Caption(iVar3,(uint *)0x0);
LAB_004e34b3:
  *in_FS_OFFSET = ppuVar4;
  FUN_00403e54(&local_c,2);
  return;
}


