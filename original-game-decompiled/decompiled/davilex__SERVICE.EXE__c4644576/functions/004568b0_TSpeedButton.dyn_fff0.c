
/* ==== TSpeedButton.dyn_fff0 @ 004568b0 ==== 
 * signature: undefined __register TSpeedButton.dyn_fff0(int * param_1, int * param_2, char param_3)
 * body: 004568b0-00456924
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TSpeedButton_dyn_fff0(int *param_1,int *param_2,char param_3)

{
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  undefined4 extraout_ECX;
  
  TControl_dyn_fff0(param_1,param_2,param_3);
  uVar2 = FUN_00403334(param_2,(int)&PTR_TCustomAction_vmt_000_0043d0e4);
  if ((char)uVar2 != '\0') {
    piVar3 = (int *)TSpeedButton_get_Glyph((int)param_1);
    cVar1 = (**(code **)(*piVar3 + 0x1c))();
    if ((((cVar1 != '\0') && (param_2[0x13] != 0)) && (*(int *)(param_2[0x13] + 0x2c) != 0)) &&
       (-1 < param_2[0x19])) {
      iVar4 = FUN_0043e5c4(*(int **)(param_2[0x13] + 0x2c));
      if (param_2[0x19] < iVar4) {
        FUN_00456820(*(int **)(param_2[0x13] + 0x2c),param_2[0x19],extraout_ECX,
                     (int)&stack0xfffffffc);
      }
    }
  }
  return;
}


