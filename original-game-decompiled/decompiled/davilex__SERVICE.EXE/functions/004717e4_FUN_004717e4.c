
/* ==== FUN_004717e4 @ 004717e4 ==== 
 * signature: undefined __register FUN_004717e4(int param_1, undefined4 param_2, undefined4 param_3, int param_4, int param_5)
 * body: 004717e4-0047180b
 */

void FUN_004717e4(int param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5)

{
  int *piVar1;
  
  piVar1 = TNotifyEventContainer_vmt_000
                     ((int *)&PTR_TNotifyEventContainer_vmt_000_004716b4,'\x01',param_3,param_4,
                      param_5);
  TObjectList_vmt_00c(param_1,piVar1);
  return;
}


