
/* ==== TCustomForm.dyn_ffd2 @ 004483f8 ==== 
 * signature: undefined __register TCustomForm.dyn_ffd2(int * param_1, int * param_2, undefined4 * param_3)
 * body: 004483f8-0044843e
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TCustomForm_dyn_ffd2(int *param_1,int *param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 local_1c [4];
  
  puVar3 = local_1c;
  for (iVar2 = 4; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = *param_3;
    param_3 = param_3 + 1;
    puVar3 = puVar3 + 1;
  }
  iVar2 = param_1[9];
  iVar1 = param_1[0x23];
  TControl_dyn_ffd2(param_1,param_2,local_1c);
  if (((param_1[9] != 0) && (iVar2 == param_1[9])) && (iVar1 != param_1[0x23])) {
    FUN_004349ac((int)param_1);
  }
  return;
}


