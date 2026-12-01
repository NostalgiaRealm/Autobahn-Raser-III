
/* ==== FUN_00447f60 @ 00447f60 ==== 
 * signature: undefined1 __register FUN_00447f60(void)
 * body: 00447f60-00447f89
 */

undefined1 FUN_00447f60(void)

{
  DWORD dwThreadId;
  code *lpfn;
  HWND *lParam;
  HWND local_8;
  undefined1 local_4;
  
  local_8 = GetActiveWindow();
  lParam = &local_8;
  local_4 = 0;
  lpfn = FUN_00447f40;
  dwThreadId = GetCurrentThreadId();
  EnumThreadWindows(dwThreadId,lpfn,(LPARAM)lParam);
  return local_4;
}


