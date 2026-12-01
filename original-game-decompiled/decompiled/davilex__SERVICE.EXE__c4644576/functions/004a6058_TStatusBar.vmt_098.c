
/* ==== TStatusBar.vmt_098 @ 004a6058 ==== 
 * signature: undefined TStatusBar.vmt_098(void)
 * body: 004a6058-004a60d6
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TStatusBar_vmt_098(int *param_1)

{
  LPARAM LVar1;
  HWND pHVar2;
  undefined *lParam;
  UINT UVar3;
  WPARAM WVar4;
  
  TWinControl_vmt_098(param_1);
  LVar1 = FUN_0041b884(param_1[0x18]);
  WVar4 = 0;
  UVar3 = 0x2001;
  pHVar2 = (HWND)FUN_004386b4(param_1);
  SendMessageA(pHVar2,UVar3,WVar4,LVar1);
  FUN_004a6660(param_1,'\x01','\0');
  if (param_1[0x7e] != 0) {
    lParam = FUN_00404338((undefined *)param_1[0x7e]);
    WVar4 = 0xff;
    UVar3 = 0x401;
    pHVar2 = (HWND)FUN_004386b4(param_1);
    SendMessageA(pHVar2,UVar3,WVar4,(LPARAM)lParam);
  }
  if ((char)param_1[0x7f] != '\0') {
    LVar1 = 0;
    WVar4 = 1;
    UVar3 = 0x409;
    pHVar2 = (HWND)FUN_004386b4(param_1);
    SendMessageA(pHVar2,UVar3,WVar4,LVar1);
  }
  return;
}


