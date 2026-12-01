
/* ==== FUN_004dbda0 @ 004dbda0 ==== 
 * signature: undefined4 __cdecl FUN_004dbda0(HINSTANCE param_1, int param_2, LPCSTR param_3, LPCSTR param_4, uint param_5)
 * body: 004dbda0-004dbf35;004dbf39-004dbf90;004dbf94-004dbfd0;004dbfd4-004dc065;004dc069-004dc0a8
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004dbf36-004dbf38 004dbf91-004dbf93 004dbfd1-004dbfd3 004dc066-004dc068
 */

undefined4 __cdecl
FUN_004dbda0(HINSTANCE param_1,int param_2,LPCSTR param_3,LPCSTR param_4,uint param_5)

{
  char cVar1;
  int iVar2;
  int nWidth;
  HWND hWndParent;
  HMENU hMenu;
  LPVOID lpParam;
  int local_2c;
  WNDCLASSA local_28;
  
  FUN_005a980f(&local_2c);
  FUN_005a7c5b(local_2c);
  if (DAT_0079b678 == 0) {
    local_28.style = 3;
    local_28.lpfnWndProc = FUN_004e9500;
    local_28.cbClsExtra = 0;
    local_28.cbWndExtra = 0;
    local_28.hInstance = param_1;
    local_28.hIcon = LoadIconA(param_1,&DAT_00007f00);
    local_28.hCursor = LoadCursorA((HINSTANCE)0x0,&DAT_00007f00);
    local_28.lpszMenuName = (LPCSTR)(param_5 & 0xffff);
    local_28.hbrBackground = (HBRUSH)0x0;
    local_28.lpszClassName = param_3;
    RegisterClassA(&local_28);
    FUN_004d9360((byte *)s_____init_xvgalib_____0060a76c);
    lpParam = (LPVOID)0x0;
    hMenu = (HMENU)0x0;
    hWndParent = (HWND)0x0;
    iVar2 = GetSystemMetrics(1);
    nWidth = GetSystemMetrics(0);
    DAT_0079b654 = CreateWindowExA(0x40000,param_3,param_4,0x80080000,0,0,nWidth,iVar2,hWndParent,
                                   hMenu,param_1,lpParam);
    if (DAT_0079b654 == (HWND)0x0) {
      FUN_004d9360((byte *)s_failure_to_make_window_0060a724);
      return 0;
    }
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
  if (iVar2 != 0) {
    FUN_004d9c50(iVar2);
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____could_not_query_interfa_0060a618);
  }
  FUN_004e90a0();
  iVar2 = FUN_004e9100(DAT_006096bc);
  if (iVar2 == 0) {
    FUN_004d9360((byte *)s_could_not_find_mode_0060a600);
  }
  FUN_004d9360((byte *)s_set_display_mode__dx_dx_d_0060a5e4);
  cVar1 = FUN_004d9330();
  if (cVar1 == '\0') {
    iVar2 = (**(code **)(*DAT_0079b644 + 0x54))
                      (DAT_0079b644,DAT_006096c0,DAT_006096c4,DAT_006096c8,0,0);
    if (iVar2 != 0) {
      FUN_004d9c50(iVar2);
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____could_not_set_display_m_0060a5b8);
    }
  }
  FUN_004e1820(0,0,DAT_006096c0,DAT_006096c4);
  FUN_004db360();
  FUN_004d9360((byte *)s_init_input_0060a5ac);
  FUN_004d9360((byte *)s_system_info_0060a59c);
  FUN_004e89c0();
  return 1;
}


