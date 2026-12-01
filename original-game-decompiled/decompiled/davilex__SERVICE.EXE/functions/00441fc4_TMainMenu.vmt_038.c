
/* ==== TMainMenu.vmt_038 @ 00441fc4 ==== 
 * signature: undefined __register TMainMenu.vmt_038(int * param_1, undefined4 param_2, undefined4 param_3, undefined1 param_4)
 * body: 00441fc4-00441fff
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TMainMenu_vmt_038(int *param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4)

{
  undefined4 uVar1;
  
  if (param_1[0xb] != 0) {
    uVar1 = FUN_004419b0(param_1);
    if ((char)uVar1 != '\0') {
      DrawMenuBar((HWND)param_1[0xb]);
    }
  }
  TMenu_vmt_038(param_1,param_2,param_3,param_4);
  return;
}


