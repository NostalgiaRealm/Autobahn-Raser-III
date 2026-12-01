
/* ==== TProgressBar.vmt_09c @ 0049e360 ==== 
 * signature: undefined TProgressBar.vmt_09c(void)
 * body: 0049e360-0049e3e6
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TProgressBar_vmt_09c(int *param_1)

{
  undefined2 extraout_var;
  HWND pHVar1;
  uint lParam;
  undefined2 extraout_var_00;
  UINT UVar2;
  WPARAM WVar3;
  int lParam_00;
  LPARAM lParam_01;
  
  TWinControl_vmt_09c(param_1);
  if ((char)param_1[0x7b] == '\0') {
    lParam = FUN_00407d2c(CONCAT22(extraout_var,(short)param_1[0x7c]),
                          CONCAT22(extraout_var_00,(short)param_1[0x7d]));
    WVar3 = 0;
    UVar2 = 0x401;
    pHVar1 = (HWND)FUN_0043726c(param_1);
    SendMessageA(pHVar1,UVar2,WVar3,lParam);
  }
  else {
    lParam_00 = param_1[0x7d];
    WVar3 = param_1[0x7c];
    UVar2 = 0x406;
    pHVar1 = (HWND)FUN_0043726c(param_1);
    SendMessageA(pHVar1,UVar2,WVar3,lParam_00);
  }
  lParam_01 = 0;
  WVar3 = param_1[0x7f];
  UVar2 = 0x404;
  pHVar1 = (HWND)FUN_0043726c(param_1);
  SendMessageA(pHVar1,UVar2,WVar3,lParam_01);
  TProgressBar_set_Position(param_1,param_1[0x7e]);
  return;
}


