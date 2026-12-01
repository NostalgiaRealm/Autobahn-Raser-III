
/* ==== FUN_0047a6a8 @ 0047a6a8 ==== 
 * signature: undefined __register FUN_0047a6a8(int param_1)
 * body: 0047a6a8-0047a6da
 */

void FUN_0047a6a8(int param_1)

{
  int *piVar1;
  
  if (*(int *)(param_1 + 4) == 0) {
    piVar1 = TEnabledNotifyEventList_vmt_02c
                       ((int *)&PTR_TObjectList_vmt_000_004798d8,'\x01',param_1);
    *(int **)(param_1 + 4) = piVar1;
  }
  FUN_00479ed8(*(uint *)(param_1 + 4));
  return;
}


