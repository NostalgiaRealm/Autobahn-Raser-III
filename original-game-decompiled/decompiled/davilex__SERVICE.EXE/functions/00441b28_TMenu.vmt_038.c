
/* ==== TMenu.vmt_038 @ 00441b28 ==== 
 * signature: undefined __register TMenu.vmt_038(int * param_1, undefined4 param_2, undefined4 param_3, undefined1 param_4)
 * body: 00441b28-00441b54
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TMenu_vmt_038(int *param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4)

{
  if ((*(byte *)(param_1 + 8) & 9) == 0) {
    (**(code **)(*param_1 + 0x30))(param_1,param_3,param_4);
  }
  return;
}


