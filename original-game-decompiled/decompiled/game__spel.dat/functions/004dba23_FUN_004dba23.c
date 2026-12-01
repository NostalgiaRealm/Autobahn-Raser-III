
/* ==== FUN_004dba23 @ 004dba23 ==== 
 * signature: undefined4 __stdcall FUN_004dba23(HINSTANCE param_1, int param_2, LPCSTR param_3, LPCSTR param_4)
 * body: 004dba23-004dba2f
 */

undefined4 FUN_004dba23(HINSTANCE param_1,int param_2,LPCSTR param_3,LPCSTR param_4)

{
  char cVar1;
  int nHeight;
  int iVar2;
  DWORD dwExStyle;
  DWORD dwStyle;
  int iStack_3c;
  tagRECT tStack_38;
  WNDCLASSA WStack_28;
  
  FUN_005a980f(&iStack_3c);
  FUN_005a7c5b(iStack_3c);
  if (DAT_0079b678 == 0) {
    WStack_28.style = 3;
    WStack_28.lpfnWndProc = FUN_004e9500;
    WStack_28.cbClsExtra = 0;
    WStack_28.cbWndExtra = 0;
    WStack_28.hInstance = param_1;
    WStack_28.hIcon = LoadIconA(param_1,&DAT_00007f00);
    WStack_28.hCursor = LoadCursorA((HINSTANCE)0x0,&DAT_00007f00);
    WStack_28.hbrBackground = (HBRUSH)0x0;
    WStack_28.lpszMenuName = (LPCSTR)0x0;
    WStack_28.lpszClassName = param_3;
    RegisterClassA(&WStack_28);
    cVar1 = FUN_004d9330();
    if (cVar1 == '\0') {
      dwExStyle = 0x40000;
      dwStyle = 0x80000000;
      iVar2 = GetSystemMetrics(0);
      nHeight = GetSystemMetrics(1);
    }
    else {
      dwExStyle = 0x300;
      dwStyle = 0xc00000;
      DAT_006096cc = 8;
      iVar2 = DAT_006096c0;
      nHeight = DAT_006096c4;
    }
    FUN_004d9360((byte *)s_____init_xvgalib_______version___0060a73c);
    DAT_0079b654 = CreateWindowExA(dwExStyle,param_3,param_4,dwStyle,0,0,iVar2,nHeight,(HWND)0x0,
                                   (HMENU)0x0,param_1,(LPVOID)0x0);
    if (DAT_0079b654 == (HWND)0x0) {
      FUN_004d9360((byte *)s_failure_to_make_window_0060a724);
      return 0;
    }
    GetClientRect(DAT_0079b654,&tStack_38);
    MoveWindow(DAT_0079b654,tStack_38.left,tStack_38.top,
               (iVar2 * 2 - tStack_38.right) + tStack_38.left,
               (nHeight * 2 - tStack_38.bottom) + tStack_38.top,1);
    FUN_004d9360((byte *)s_window_defined_0060a714);
    ShowWindow(DAT_0079b654,param_2);
    UpdateWindow(DAT_0079b654);
    DAT_0079b678 = 1;
  }
  FUN_004d9360((byte *)s_starting_direct_draw_driver_sear_0060a6f0);
  FUN_004e8f20();
  FUN_004d9360((byte *)s_Finished_search_0060a6dc);
  if (DAT_0079b67c == 0) {
    FUN_004d9360((byte *)s_create_direct_draw_object_0060a6c0);
    iVar2 = FUN_004e8f40(DAT_006096d4);
    iVar2 = DirectDrawCreate(iVar2,&DAT_0079b63c,0);
    if (iVar2 != 0) {
      FUN_004d9c50(iVar2);
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____could_not_create_dd_obj_0060a694);
    }
    DAT_0079b67c = 1;
  }
  if (DAT_0079b68c == 0) {
    FUN_004d9360((byte *)s_set_cooperative_level_0060a67c);
    iVar2 = (**(code **)(*DAT_0079b63c + 0x50))(DAT_0079b63c,DAT_0079b654,DAT_006096cc);
    if (iVar2 != 0) {
      FUN_004d9c50(iVar2);
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____could_not_set_cooperati_0060a64c);
    }
    DAT_0079b68c = 1;
  }
  iVar2 = (**(code **)*DAT_0079b63c)(DAT_0079b63c,&DAT_005cc3b8,&DAT_0079b644);
  if (iVar2 == 0) {
    FUN_004e90a0();
    iVar2 = FUN_004e9100(DAT_006096bc);
    if (iVar2 == 0) {
      FUN_004d9360((byte *)s_could_not_find_mode_0060a600);
    }
    FUN_004d9360((byte *)s_set_display_mode__dx_dx_d_0060a5e4);
    cVar1 = FUN_004d9330();
    if ((cVar1 == '\0') &&
       (iVar2 = (**(code **)(*DAT_0079b644 + 0x54))
                          (DAT_0079b644,DAT_006096c0,DAT_006096c4,DAT_006096c8,0,0), iVar2 != 0)) {
      FUN_004d9c50(iVar2);
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____could_not_set_display_m_0060a5b8);
    }
    FUN_004e1820(0,0,DAT_006096c0,DAT_006096c4);
    FUN_004db360();
    FUN_004d9360((byte *)s_init_input_0060a5ac);
    FUN_004d9360((byte *)s_system_info_0060a59c);
    FUN_004e89c0();
    return 1;
  }
  FUN_004d9c50(iVar2);
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__s__d____could_not_query_interfa_0060a618);
}


