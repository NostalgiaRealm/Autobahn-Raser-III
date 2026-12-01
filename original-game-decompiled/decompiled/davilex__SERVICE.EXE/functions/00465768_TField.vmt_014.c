
/* ==== TField.vmt_014 @ 00465768 ==== 
 * signature: undefined __register TField.vmt_014(int * param_1, int * param_2, uint param_3)
 * body: 00465768-004657ba
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TField_vmt_014(int *param_1,int *param_2,uint param_3)

{
  int *piVar1;
  undefined4 uVar2;
  
  TComponent_vmt_014(param_1,param_2,param_3);
  piVar1 = (int *)param_2[10];
  uVar2 = FUN_00403398(piVar1,(int)&PTR_TPersistent_vmt_000_00462360);
  if ((char)uVar2 == '\0') {
    uVar2 = FUN_00403398(piVar1,(int)&PTR_TPersistent_vmt_000_00462e70);
    if ((char)uVar2 != '\0') {
      (**(code **)(*param_1 + 0xa0))(param_1,piVar1);
    }
  }
  else {
    (**(code **)(*param_1 + 0xa8))(param_1,piVar1);
  }
  return;
}


