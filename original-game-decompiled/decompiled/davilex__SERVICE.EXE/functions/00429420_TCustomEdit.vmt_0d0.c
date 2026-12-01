
/* ==== TCustomEdit.vmt_0d0 @ 00429420 ==== 
 * signature: undefined __register TCustomEdit.vmt_0d0(int * param_1)
 * body: 00429420-00429436
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TCustomEdit_vmt_0d0(int *param_1)

{
  HWND hWnd;
  LPCSTR lpString;
  
  lpString = "";
  hWnd = (HWND)FUN_0043726c(param_1);
  SetWindowTextA(hWnd,lpString);
  return;
}


