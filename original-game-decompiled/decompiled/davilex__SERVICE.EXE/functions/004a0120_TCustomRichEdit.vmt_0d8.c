
/* ==== TCustomRichEdit.vmt_0d8 @ 004a0120 ==== 
 * signature: undefined TCustomRichEdit.vmt_0d8(void)
 * body: 004a0120-004a017c
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TCustomRichEdit_vmt_0d8(int *param_1,int *param_2)

{
  HWND pHVar1;
  LRESULT LVar2;
  UINT UVar3;
  WPARAM WVar4;
  undefined1 *lParam;
  int lParam_00;
  LPARAM lParam_01;
  undefined1 auStack_10 [4];
  int iStack_c;
  
  lParam = auStack_10;
  WVar4 = 0;
  UVar3 = 0x434;
  pHVar1 = (HWND)FUN_0043726c(param_1);
  SendMessageA(pHVar1,UVar3,WVar4,(LPARAM)lParam);
  *param_2 = iStack_c;
  lParam_00 = *param_2;
  WVar4 = 0;
  UVar3 = 0x436;
  pHVar1 = (HWND)FUN_0043726c(param_1);
  LVar2 = SendMessageA(pHVar1,UVar3,WVar4,lParam_00);
  param_2[1] = LVar2;
  lParam_01 = 0;
  WVar4 = 0xffffffff;
  UVar3 = 0xbb;
  pHVar1 = (HWND)FUN_0043726c(param_1);
  LVar2 = SendMessageA(pHVar1,UVar3,WVar4,lParam_01);
  *param_2 = *param_2 - LVar2;
  return;
}


