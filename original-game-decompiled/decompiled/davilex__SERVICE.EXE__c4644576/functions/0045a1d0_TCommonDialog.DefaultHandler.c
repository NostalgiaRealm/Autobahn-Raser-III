
/* ==== TCommonDialog.DefaultHandler @ 0045a1d0 ==== 
 * signature: undefined TCommonDialog.DefaultHandler(void)
 * body: 0045a1d0-0045a204
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TCommonDialog_DefaultHandler(int param_1,UINT *param_2)

{
  UINT UVar1;
  
  if (*(HWND *)(param_1 + 0x30) == (HWND)0x0) {
    TObject_DefaultHandler();
  }
  else {
    UVar1 = CallWindowProcA(*(WNDPROC *)(param_1 + 0x28),*(HWND *)(param_1 + 0x30),*param_2,
                            param_2[1],param_2[2]);
    param_2[3] = UVar1;
  }
  return;
}


