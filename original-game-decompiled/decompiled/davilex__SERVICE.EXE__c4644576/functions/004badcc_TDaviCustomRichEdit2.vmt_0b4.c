
/* ==== TDaviCustomRichEdit2.vmt_0b4 @ 004badcc ==== 
 * signature: undefined TDaviCustomRichEdit2.vmt_0b4(void)
 * body: 004badcc-004bae01
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TDaviCustomRichEdit2_vmt_0b4(int *param_1,int param_2)

{
  HWND hWnd;
  UINT Msg;
  WPARAM wParam;
  undefined4 uStack_c;
  
  uStack_c = param_2;
  if (param_2 == 0) {
    uStack_c = 0x7fffffff;
  }
  wParam = 0;
  Msg = 0x435;
  hWnd = (HWND)FUN_004386b4(param_1);
  SendMessageA(hWnd,Msg,wParam,uStack_c);
  return;
}


