
/* ==== FUN_004a43e8 @ 004a43e8 ==== 
 * signature: undefined __register FUN_004a43e8(int * param_1, byte param_2)
 * body: 004a43e8-004a4407
 */

void FUN_004a43e8(int *param_1,byte param_2)

{
  HWND pHVar1;
  
  pHVar1 = (HWND)FUN_0043726c(param_1);
  FUN_00423414(pHVar1,*(WPARAM *)(&DAT_0050965c + (uint)param_2 * 4));
  return;
}


