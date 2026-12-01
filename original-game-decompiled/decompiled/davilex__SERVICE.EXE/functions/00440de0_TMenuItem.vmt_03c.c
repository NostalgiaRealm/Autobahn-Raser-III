
/* ==== TMenuItem.vmt_03c @ 00440de0 ==== 
 * signature: undefined __register TMenuItem.vmt_03c(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 00440de0-00440e3e
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TMenuItem_vmt_03c(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  
  if (*(char *)(param_1 + 0x2d) != '\0') {
    if (((*(short *)(param_1 + 0x76) != 0) &&
        (iVar1 = TMenuItem_get_Action(param_1), param_3 = extraout_ECX, param_2 = extraout_EDX,
        iVar1 != 0)) &&
       (iVar1 = TMenuItem_get_Action(param_1), param_3 = extraout_ECX_00, param_2 = extraout_EDX_00,
       *(int *)(iVar1 + 0x2c) != *(int *)(param_1 + 0x74))) {
      (**(code **)(param_1 + 0x74))(*(undefined4 *)(param_1 + 0x78),param_1);
      return;
    }
    if (((*(byte *)(param_1 + 0x20) & 0x10) == 0) && (*(int *)(param_1 + 0x38) != 0)) {
      FUN_004033fc(*(int **)(param_1 + 0x38),param_2,param_3);
    }
    else if (*(short *)(param_1 + 0x76) != 0) {
      (**(code **)(param_1 + 0x74))(*(undefined4 *)(param_1 + 0x78),param_1);
    }
  }
  return;
}


