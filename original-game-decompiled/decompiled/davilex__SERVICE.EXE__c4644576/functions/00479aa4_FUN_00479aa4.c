
/* ==== FUN_00479aa4 @ 00479aa4 ==== 
 * signature: undefined __register FUN_00479aa4(int param_1, undefined4 param_2, undefined4 param_3, int param_4, int param_5)
 * body: 00479aa4-00479acb
 */

void FUN_00479aa4(int param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5)

{
  int *piVar1;
  
  piVar1 = TNotifyEventContainer_vmt_000
                     ((int *)&PTR_TNotifyEventContainer_vmt_000_00479974,'\x01',param_3,param_4,
                      param_5);
  TObjectList_vmt_00c(param_1,(int)piVar1);
  return;
}


