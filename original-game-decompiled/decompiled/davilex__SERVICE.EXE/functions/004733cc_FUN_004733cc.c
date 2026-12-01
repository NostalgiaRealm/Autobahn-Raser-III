
/* ==== FUN_004733cc @ 004733cc ==== 
 * signature: undefined __register FUN_004733cc(int param_1)
 * body: 004733cc-004733fe
 */

void FUN_004733cc(int param_1)

{
  int *piVar1;
  
  if (*(int *)(param_1 + 4) == 0) {
    piVar1 = TEnabledNotifyEventList_vmt_02c
                       ((int *)&PTR_TObjectList_vmt_000_00471618,'\x01',param_1);
    *(int **)(param_1 + 4) = piVar1;
  }
  FUN_00471bf8(*(uint *)(param_1 + 4));
  return;
}


