
/* ==== TCustomRichEdit.vmt_0c8 @ 004a0320 ==== 
 * signature: undefined __register TCustomRichEdit.vmt_0c8(int * param_1, int param_2)
 * body: 004a0320-004a0378
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TCustomRichEdit_vmt_0c8(int *param_1,int param_2)

{
  HWND pHVar1;
  UINT UVar2;
  WPARAM WVar3;
  int *piVar4;
  LPARAM lParam;
  int local_10;
  int local_c;
  
  piVar4 = &local_10;
  WVar3 = 0;
  UVar2 = 0x434;
  pHVar1 = (HWND)FUN_0043726c(param_1);
  SendMessageA(pHVar1,UVar2,WVar3,(LPARAM)piVar4);
  piVar4 = &local_10;
  local_c = param_2 + local_10;
  WVar3 = 0;
  UVar2 = 0x437;
  pHVar1 = (HWND)FUN_0043726c(param_1);
  SendMessageA(pHVar1,UVar2,WVar3,(LPARAM)piVar4);
  lParam = 0;
  WVar3 = 0;
  UVar2 = 0x431;
  pHVar1 = (HWND)FUN_0043726c(param_1);
  SendMessageA(pHVar1,UVar2,WVar3,lParam);
  return;
}


