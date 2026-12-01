
/* ==== FUN_004480f4 @ 004480f4 ==== 
 * signature: HWND __register FUN_004480f4(void)
 * body: 004480f4-004481a0
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

HWND FUN_004480f4(void)

{
  BOOL BVar1;
  HWND hWnd;
  undefined1 *dwNewLong;
  undefined4 in_stack_00000004;
  tagWNDCLASSA local_2c;
  
  _DAT_005209d0 = DAT_005254dc;
  BVar1 = GetClassInfoA(DAT_005254dc,PTR_s_TPUtilWindow_005209e4,&local_2c);
  if ((BVar1 == 0) || (local_2c.lpfnWndProc != DefWindowProcA)) {
    if (BVar1 != 0) {
      UnregisterClassA(PTR_s_TPUtilWindow_005209e4,DAT_005254dc);
    }
    RegisterClassA((WNDCLASSA *)&DAT_005209c0);
  }
  hWnd = CreateWindowExA(0x80,PTR_s_TPUtilWindow_005209e4,"",0x80000000,0,0,0,0,(HWND)0x0,(HMENU)0x0
                         ,DAT_005254dc,(LPVOID)0x0);
  if (in_stack_00000004._2_2_ != 0) {
    dwNewLong = FUN_00448038();
    SetWindowLongA(hWnd,-4,(LONG)dwNewLong);
  }
  return hWnd;
}


