
/* ==== FUN_00473864 @ 00473864 ==== 
 * signature: undefined __register FUN_00473864(int param_1, int param_2, undefined4 param_3, int param_4, int param_5)
 * body: 00473864-0047389e
 */

void FUN_00473864(int param_1,int param_2,undefined4 param_3,int param_4,int param_5)

{
  int *piVar1;
  undefined4 extraout_ECX;
  
  if (*(int *)(param_1 + 4) == 0) {
    piVar1 = TEnabledNotifyEventList_vmt_02c
                       ((int *)&PTR_TObjectList_vmt_000_00471618,'\x01',param_1);
    *(int **)(param_1 + 4) = piVar1;
    param_3 = extraout_ECX;
    param_2 = param_1;
  }
  FUN_004717e4(*(int *)(param_1 + 4),param_2,param_3,param_4,param_5);
  return;
}


