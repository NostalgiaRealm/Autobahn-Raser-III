
/* ==== TContainedAction.vmt_014 @ 0043bf70 ==== 
 * signature: undefined __register TContainedAction.vmt_014(int * param_1, int * param_2, uint param_3)
 * body: 0043bf70-0043bfa0
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TContainedAction_vmt_014(int *param_1,int *param_2,uint param_3)

{
  int *piVar1;
  undefined4 uVar2;
  
  TComponent_vmt_014(param_1,param_2,param_3);
  piVar1 = (int *)param_2[10];
  uVar2 = FUN_00403398(piVar1,(int)FUN_0043bcd4);
  if ((char)uVar2 != '\0') {
    FUN_0043c018((int)param_1,(int)piVar1);
  }
  return;
}


