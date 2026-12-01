
/* ==== TForm.set_WindowState @ 00448a64 ==== 
 * signature: undefined __register TForm.set_WindowState(int * param_1, byte param_2)
 * body: 00448a64-00448aa2
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TForm_set_WindowState(int *param_1,byte param_2)

{
  HWND hWnd;
  int nCmdShow;
  
  if (((param_2 != *(byte *)((int)param_1 + 0x20b)) &&
      (*(byte *)((int)param_1 + 0x20b) = param_2, (*(byte *)(param_1 + 8) & 0x10) == 0)) &&
     ((char)param_1[0x5b] != '\0')) {
    nCmdShow = *(int *)(&DAT_00507a14 + (uint)param_2 * 4);
    hWnd = (HWND)FUN_0043726c(param_1);
    ShowWindow(hWnd,nCmdShow);
  }
  return;
}


