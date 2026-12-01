
/* ==== TField.vmt_014 @ 0046aae4 ==== 
 * signature: undefined TField.vmt_014(void)
 * body: 0046aae4-0046ab36
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TField_vmt_014(int *param_1,int *param_2,uint param_3)

{
  int *piVar1;
  undefined4 uVar2;
  
  TComponent_vmt_014(param_1,param_2,param_3);
  piVar1 = (int *)param_2[0xb];
  uVar2 = FUN_00403334(piVar1,(int)&PTR_TPersistent_vmt_000_004667b8);
  if ((char)uVar2 == '\0') {
    uVar2 = FUN_00403334(piVar1,(int)&PTR_TPersistent_vmt_000_00467c08);
    if ((char)uVar2 != '\0') {
      (**(code **)(*param_1 + 0xa8))(param_1,piVar1);
    }
  }
  else {
    (**(code **)(*param_1 + 0xb0))(param_1,piVar1);
  }
  return;
}


