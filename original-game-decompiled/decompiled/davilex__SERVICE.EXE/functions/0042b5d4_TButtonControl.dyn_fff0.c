
/* ==== TButtonControl.dyn_fff0 @ 0042b5d4 ==== 
 * signature: undefined __register TButtonControl.dyn_fff0(int * param_1, int * param_2, char param_3)
 * body: 0042b5d4-0042b61b
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TButtonControl_dyn_fff0(int *param_1,int *param_2,char param_3)

{
  char cVar1;
  undefined4 uVar2;
  
  TWinControl_dyn_fff0(param_1,param_2,param_3);
  uVar2 = FUN_00403398(param_2,(int)&PTR_TCustomAction_vmt_000_0043bdac);
  if ((char)uVar2 != '\0') {
    if ((param_3 != '\0') && (cVar1 = (**(code **)(*param_1 + 0xb8))(), cVar1 != '\0')) {
      return;
    }
    (**(code **)(*param_1 + 0xbc))(param_1,(char)param_2[0x14]);
  }
  return;
}


