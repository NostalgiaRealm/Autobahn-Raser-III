
/* ==== FUN_004ba788 @ 004ba788 ==== 
 * signature: LRESULT __register FUN_004ba788(int * param_1, UINT param_2, WPARAM param_3, LPARAM param_4)
 * body: 004ba788-004ba80a
 */

LRESULT FUN_004ba788(int *param_1,UINT param_2,WPARAM param_3,LPARAM param_4)

{
  bool bVar1;
  HWND pHVar2;
  LRESULT local_14;
  
  local_14 = 0;
  bVar1 = FUN_004389b0((int)param_1);
  if (bVar1) {
    if (*(int *)PTR_DAT_00524708 == 2) {
      pHVar2 = (HWND)FUN_004386b4(param_1);
      local_14 = CallWindowProcW((WNDPROC)param_1[0xa2],pHVar2,param_2,param_3,param_4);
    }
    else {
      pHVar2 = (HWND)FUN_004386b4(param_1);
      local_14 = CallWindowProcA((WNDPROC)param_1[0xa1],pHVar2,param_2,param_3,param_4);
    }
  }
  return local_14;
}


