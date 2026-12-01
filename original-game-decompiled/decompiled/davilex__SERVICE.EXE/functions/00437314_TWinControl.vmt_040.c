
/* ==== TWinControl.vmt_040 @ 00437314 ==== 
 * signature: undefined TWinControl.vmt_040(void)
 * body: 00437314-00437333
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TWinControl_vmt_040(int *param_1,LPPOINT param_2)

{
  HWND hWnd;
  
  param_2->x = 0;
  param_2->y = 0;
  hWnd = (HWND)FUN_0043726c(param_1);
  ClientToScreen(hWnd,param_2);
  return;
}


