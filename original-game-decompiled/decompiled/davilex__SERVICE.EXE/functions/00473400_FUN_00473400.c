
/* ==== FUN_00473400 @ 00473400 ==== 
 * signature: undefined __register FUN_00473400(int param_1)
 * body: 00473400-00473432
 */

void FUN_00473400(int param_1)

{
  int *piVar1;
  
  if (*(int *)(param_1 + 8) == 0) {
    piVar1 = TEnabledNotifyEventList_vmt_02c
                       ((int *)&PTR_TObjectList_vmt_000_00471618,'\x01',param_1);
    *(int **)(param_1 + 8) = piVar1;
  }
  FUN_00471bf8(*(uint *)(param_1 + 8));
  return;
}


