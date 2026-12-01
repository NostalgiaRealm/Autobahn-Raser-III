
/* ==== TWinControl.vmt_040 @ 0043877c ==== 
 * signature: undefined __register TWinControl.vmt_040(int * param_1, LPRECT param_2)
 * body: 0043877c-00438792
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TWinControl_vmt_040(int *param_1,LPRECT param_2)

{
  HWND hWnd;
  
  hWnd = (HWND)FUN_004386b4(param_1);
  GetClientRect(hWnd,param_2);
  return;
}


