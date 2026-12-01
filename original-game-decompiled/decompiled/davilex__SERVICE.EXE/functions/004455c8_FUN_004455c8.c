
/* ==== FUN_004455c8 @ 004455c8 ==== 
 * signature: HWND __register FUN_004455c8(void)
 * body: 004455c8-0044567c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

HWND FUN_004455c8(void)

{
  BOOL BVar1;
  HWND hWnd;
  undefined1 *dwNewLong;
  undefined4 in_stack_00000004;
  tagWNDCLASSA local_2c;
  
  _DAT_005079b0 = *(undefined4 *)PTR_DAT_0050a7f0;
  BVar1 = GetClassInfoA(*(HINSTANCE *)PTR_DAT_0050a7f0,PTR_s_TPUtilWindow_005079c4,&local_2c);
  if ((BVar1 == 0) || (local_2c.lpfnWndProc != DefWindowProcA)) {
    if (BVar1 != 0) {
      UnregisterClassA(PTR_s_TPUtilWindow_005079c4,*(HINSTANCE *)PTR_DAT_0050a7f0);
    }
    RegisterClassA((WNDCLASSA *)&DAT_005079a0);
  }
  hWnd = CreateWindowExA(0x80,PTR_s_TPUtilWindow_005079c4,"",0x80000000,0,0,0,0,(HWND)0x0,(HMENU)0x0
                         ,*(HINSTANCE *)PTR_DAT_0050a7f0,(LPVOID)0x0);
  if (in_stack_00000004._2_2_ != 0) {
    dwNewLong = FUN_0044550c();
    SetWindowLongA(hWnd,-4,(LONG)dwNewLong);
  }
  return hWnd;
}


