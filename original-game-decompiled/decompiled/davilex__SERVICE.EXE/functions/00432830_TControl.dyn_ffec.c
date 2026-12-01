
/* ==== TControl.dyn_ffec @ 00432830 ==== 
 * signature: undefined __register TControl.dyn_ffec(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 00432830-0043289d
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TControl_dyn_ffec(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  
  if (*(short *)(param_1 + 0x106) != 0) {
    iVar1 = TButton_get_Action(param_1);
    param_3 = extraout_ECX;
    param_2 = extraout_EDX;
    if (iVar1 != 0) {
      iVar1 = TButton_get_Action(param_1);
      param_3 = extraout_ECX_00;
      param_2 = extraout_EDX_00;
      if (*(int *)(iVar1 + 0x2c) != *(int *)(param_1 + 0x104)) {
        (**(code **)(param_1 + 0x104))(*(undefined4 *)(param_1 + 0x108),param_1);
        return;
      }
    }
  }
  if (((*(byte *)(param_1 + 0x20) & 0x10) == 0) && (*(int *)(param_1 + 0x5c) != 0)) {
    FUN_004033fc(*(int **)(param_1 + 0x5c),param_2,param_3);
  }
  else if (*(short *)(param_1 + 0x106) != 0) {
    (**(code **)(param_1 + 0x104))(*(undefined4 *)(param_1 + 0x108),param_1);
  }
  return;
}


