
/* ==== FUN_004fb0e8 @ 004fb0e8 ==== 
 * signature: undefined __register FUN_004fb0e8(void)
 * body: 004fb0e8-004fb19d
 */

void FUN_004fb0e8(void)

{
  uint *puVar1;
  char cVar2;
  int iVar3;
  undefined4 *in_FS_OFFSET;
  int in_stack_00000004;
  uint **ppuVar4;
  undefined4 *local_c;
  uint *local_8;
  
  local_8 = (uint *)0x0;
  local_c = (undefined4 *)0x0;
  ppuVar4 = (uint **)*in_FS_OFFSET;
  *in_FS_OFFSET = &stack0xffffffe8;
  cVar2 = (**(code **)(**(int **)(*(int *)(in_stack_00000004 + -4) + 0xc) + 0x4c))();
  if (cVar2 != '\0') {
    cVar2 = (**(code **)(**(int **)(*(int *)(in_stack_00000004 + -4) + 0xc) + 0x50))();
    if (cVar2 == '\0') {
      ppuVar4 = &local_8;
      FUN_00498194(*(int **)(*(int *)(in_stack_00000004 + -4) + 0xc),&local_c);
      FUN_00476ccc(local_c,"&",0x4fb1b4,(int *)ppuVar4);
      puVar1 = local_8;
      iVar3 = FUN_0040334c(*(int **)(*(int *)(in_stack_00000004 + -4) + 8),
                           (int)&PTR_TControl_vmt_000_004faa58);
      TGroupBox_set_Caption(iVar3,puVar1);
      goto LAB_004fb183;
    }
  }
  iVar3 = FUN_0040334c(*(int **)(*(int *)(in_stack_00000004 + -4) + 8),
                       (int)&PTR_TControl_vmt_000_004faa58);
  TGroupBox_set_Caption(iVar3,(uint *)0x0);
LAB_004fb183:
  *in_FS_OFFSET = ppuVar4;
  FUN_00403efc((int *)&local_c,2);
  return;
}


