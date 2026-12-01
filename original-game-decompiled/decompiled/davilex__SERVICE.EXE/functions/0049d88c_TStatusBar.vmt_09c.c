
/* ==== TStatusBar.vmt_09c @ 0049d88c ==== 
 * signature: undefined TStatusBar.vmt_09c(void)
 * body: 0049d88c-0049d90a
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TStatusBar_vmt_09c(int *param_1)

{
  LPARAM LVar1;
  HWND pHVar2;
  undefined *lParam;
  UINT UVar3;
  WPARAM WVar4;
  
  TWinControl_vmt_09c(param_1);
  LVar1 = FUN_0041b218(param_1[0x19]);
  WVar4 = 0;
  UVar3 = 0x2001;
  pHVar2 = (HWND)FUN_0043726c(param_1);
  SendMessageA(pHVar2,UVar3,WVar4,LVar1);
  FUN_0049dec0(param_1,'\x01','\0');
  if (param_1[0x7d] != 0) {
    lParam = FUN_00404270((undefined *)param_1[0x7d]);
    WVar4 = 0xff;
    UVar3 = 0x401;
    pHVar2 = (HWND)FUN_0043726c(param_1);
    SendMessageA(pHVar2,UVar3,WVar4,(LPARAM)lParam);
  }
  if ((char)param_1[0x7e] != '\0') {
    LVar1 = 0;
    WVar4 = 1;
    UVar3 = 0x409;
    pHVar2 = (HWND)FUN_0043726c(param_1);
    SendMessageA(pHVar2,UVar3,WVar4,LVar1);
  }
  return;
}


