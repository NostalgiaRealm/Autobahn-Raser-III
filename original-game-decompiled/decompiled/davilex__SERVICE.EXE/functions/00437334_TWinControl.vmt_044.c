
/* ==== TWinControl.vmt_044 @ 00437334 ==== 
 * signature: undefined __register TWinControl.vmt_044(int * param_1, LPRECT param_2)
 * body: 00437334-0043734a
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TWinControl_vmt_044(int *param_1,LPRECT param_2)

{
  HWND hWnd;
  
  hWnd = (HWND)FUN_0043726c(param_1);
  GetClientRect(hWnd,param_2);
  return;
}


