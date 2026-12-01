
/* ==== TProgressBar.vmt_098 @ 004a6b70 ==== 
 * signature: undefined TProgressBar.vmt_098(void)
 * body: 004a6b70-004a6bf6
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TProgressBar_vmt_098(int *param_1)

{
  undefined2 extraout_var;
  HWND pHVar1;
  uint lParam;
  undefined2 extraout_var_00;
  UINT UVar2;
  WPARAM WVar3;
  int lParam_00;
  LPARAM lParam_01;
  
  TWinControl_vmt_098(param_1);
  if ((char)param_1[0x7c] == '\0') {
    lParam = FUN_00408048(CONCAT22(extraout_var,(short)param_1[0x7d]),
                          CONCAT22(extraout_var_00,(short)param_1[0x7e]));
    WVar3 = 0;
    UVar2 = 0x401;
    pHVar1 = (HWND)FUN_004386b4(param_1);
    SendMessageA(pHVar1,UVar2,WVar3,lParam);
  }
  else {
    lParam_00 = param_1[0x7e];
    WVar3 = param_1[0x7d];
    UVar2 = 0x406;
    pHVar1 = (HWND)FUN_004386b4(param_1);
    SendMessageA(pHVar1,UVar2,WVar3,lParam_00);
  }
  lParam_01 = 0;
  WVar3 = param_1[0x80];
  UVar2 = 0x404;
  pHVar1 = (HWND)FUN_004386b4(param_1);
  SendMessageA(pHVar1,UVar2,WVar3,lParam_01);
  TProgressBar_set_Position(param_1,param_1[0x7f]);
  return;
}


