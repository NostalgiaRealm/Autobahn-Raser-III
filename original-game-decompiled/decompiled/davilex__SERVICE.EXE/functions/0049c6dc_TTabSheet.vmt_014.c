
/* ==== TTabSheet.vmt_014 @ 0049c6dc ==== 
 * signature: undefined __register TTabSheet.vmt_014(int * param_1, int * param_2)
 * body: 0049c6dc-0049c70c
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TTabSheet_vmt_014(int *param_1,int *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  
  TWinControl_vmt_014(param_1,param_2);
  piVar1 = (int *)param_2[10];
  uVar2 = FUN_00403398(piVar1,(int)&PTR_TWinControl_vmt_000_00497120);
  if ((char)uVar2 != '\0') {
    FUN_0049c738(param_1,piVar1);
  }
  return;
}


