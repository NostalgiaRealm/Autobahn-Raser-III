
/* ==== FUN_0044512c @ 0044512c ==== 
 * signature: undefined1 __register FUN_0044512c(void)
 * body: 0044512c-00445155
 */

undefined1 FUN_0044512c(void)

{
  DWORD dwThreadId;
  code *lpfn;
  HWND *lParam;
  HWND local_8;
  undefined1 local_4;
  
  local_8 = GetActiveWindow();
  lParam = &local_8;
  local_4 = 0;
  lpfn = FUN_0044510c;
  dwThreadId = GetCurrentThreadId();
  EnumThreadWindows(dwThreadId,lpfn,(LPARAM)lParam);
  return local_4;
}


