
/* ==== TCustomEdit.vmt_0cc @ 0042a538 ==== 
 * signature: undefined __register TCustomEdit.vmt_0cc(int * param_1)
 * body: 0042a538-0042a54e
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TCustomEdit_vmt_0cc(int *param_1)

{
  HWND hWnd;
  LPCSTR lpString;
  
  lpString = "";
  hWnd = (HWND)FUN_004386b4(param_1);
  SetWindowTextA(hWnd,lpString);
  return;
}


