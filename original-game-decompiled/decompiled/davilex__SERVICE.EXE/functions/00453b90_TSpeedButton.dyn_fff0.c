
/* ==== TSpeedButton.dyn_fff0 @ 00453b90 ==== 
 * signature: undefined __register TSpeedButton.dyn_fff0(int * param_1, int * param_2, char param_3)
 * body: 00453b90-00453c04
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
  uVar2 = FUN_00403398(param_2,(int)&PTR_TCustomAction_vmt_000_0043bdac);
  if ((char)uVar2 != '\0') {
    piVar3 = (int *)TSpeedButton_get_Glyph((int)param_1);
    cVar1 = (**(code **)(*piVar3 + 0x1c))();
    if ((((cVar1 != '\0') && (param_2[0x11] != 0)) && (*(int *)(param_2[0x11] + 0x2c) != 0)) &&
       (-1 < param_2[0x17])) {
      iVar4 = FUN_0043d29c(*(int **)(param_2[0x11] + 0x2c));
      if (param_2[0x17] < iVar4) {
        FUN_00453b00(*(int **)(param_2[0x11] + 0x2c),param_2[0x17],extraout_ECX,
                     (int)&stack0xfffffffc);
      }
    }
  }
  return;
}


