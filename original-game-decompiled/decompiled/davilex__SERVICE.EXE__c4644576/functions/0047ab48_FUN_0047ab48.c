
/* ==== FUN_0047ab48 @ 0047ab48 ==== 
 * signature: undefined __register FUN_0047ab48(int param_1, int param_2, undefined4 param_3, int param_4, int param_5)
 * body: 0047ab48-0047ab82
 */

void FUN_0047ab48(int param_1,int param_2,undefined4 param_3,int param_4,int param_5)

{
  int *piVar1;
  undefined4 extraout_ECX;
  
  if (*(int *)(param_1 + 4) == 0) {
    piVar1 = TEnabledNotifyEventList_vmt_02c
                       ((int *)&PTR_TObjectList_vmt_000_004798d8,'\x01',param_1);
    *(int **)(param_1 + 4) = piVar1;
    param_3 = extraout_ECX;
    param_2 = param_1;
  }
  FUN_00479aa4(*(int *)(param_1 + 4),param_2,param_3,param_4,param_5);
  return;
}


