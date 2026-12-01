
/* ==== TContainedAction.vmt_014 @ 0043d2b4 ==== 
 * signature: undefined __register TContainedAction.vmt_014(int * param_1, int * param_2, uint param_3)
 * body: 0043d2b4-0043d2e4
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TContainedAction_vmt_014(int *param_1,int *param_2,uint param_3)

{
  int *piVar1;
  undefined4 uVar2;
  
  TComponent_vmt_014(param_1,param_2,param_3);
  piVar1 = (int *)param_2[0xb];
  uVar2 = FUN_00403334(piVar1,(int)&PTR_TPersistent_vmt_000_0043d00c);
  if ((char)uVar2 != '\0') {
    FUN_0043d35c((int)param_1,(int)piVar1);
  }
  return;
}


