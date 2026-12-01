
/* ==== TTabSheet.vmt_014 @ 004a4e00 ==== 
 * signature: undefined __register TTabSheet.vmt_014(int * param_1, int * param_2)
 * body: 004a4e00-004a4e30
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TTabSheet_vmt_014(int *param_1,int *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  
  TWinControl_vmt_014(param_1,param_2);
  piVar1 = (int *)param_2[0xb];
  uVar2 = FUN_00403334(piVar1,(int)&PTR_TWinControl_vmt_000_0049fb1c);
  if ((char)uVar2 != '\0') {
    FUN_004a4e5c(param_1,piVar1);
  }
  return;
}


