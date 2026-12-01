
/* ==== FUN_0047a6dc @ 0047a6dc ==== 
 * signature: undefined __register FUN_0047a6dc(int param_1)
 * body: 0047a6dc-0047a70e
 */

void FUN_0047a6dc(int param_1)

{
  int *piVar1;
  
  if (*(int *)(param_1 + 8) == 0) {
    piVar1 = TEnabledNotifyEventList_vmt_02c
                       ((int *)&PTR_TObjectList_vmt_000_004798d8,'\x01',param_1);
    *(int **)(param_1 + 8) = piVar1;
  }
  FUN_00479ed8(*(uint *)(param_1 + 8));
  return;
}


