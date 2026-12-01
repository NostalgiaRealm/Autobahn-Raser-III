
/* ==== FUN_004ea860 @ 004ea860 ==== 
 * signature: HWND __register FUN_004ea860(int param_1)
 * body: 004ea860-004ea8ef
 */

HWND FUN_004ea860(int param_1)

{
  ATOM AVar1;
  BOOL BVar2;
  HWND hWnd;
  tagWNDCLASSA tStack_30;
  
  if (DAT_005239dc == (HINSTANCE)0x0) {
    DAT_005239dc = DAT_005254dc;
  }
  BVar2 = GetClassInfoA(DAT_005254dc,PTR_s_TmrWindowClass_005239f0,&tStack_30);
  if ((BVar2 == 0) && (AVar1 = RegisterClassA((WNDCLASSA *)&DAT_005239cc), AVar1 == 0)) {
    return (HWND)0x0;
  }
  hWnd = CreateWindowExA(0x80,PTR_s_TmrWindowClass_005239f0,(LPCSTR)FUN_004ea8f0,0x80000000,0,0,0,0,
                         (HWND)0x0,(HMENU)0x0,DAT_005254dc,(LPVOID)0x0);
  if ((hWnd != (HWND)0x0) && (param_1 != 0)) {
    SetWindowLongA(hWnd,0,param_1);
  }
  return hWnd;
}


