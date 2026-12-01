
/* ==== FUN_004eefa8 @ 004eefa8 ==== 
 * signature: undefined __stdcall FUN_004eefa8(void)
 * body: 004eefa8-004eefc5
 */

void FUN_004eefa8(void)

{
  HDC pHVar1;
  HINSTANCE hInstance;
  HWND pHVar2;
  WPARAM wParam;
  HBRUSH pHVar3;
  int *unaff_ESI;
  int *unaff_EDI;
  LPVOID lpParam;
  HMENU in_stack_00000024;
  DWORD dwStyle;
  int X;
  int Y;
  int nWidth;
  int iVar4;
  
  if (unaff_ESI[3] < 1) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d_____edit_windows_box__numb_0060f488);
  }
  if (unaff_ESI[2] < 1) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d_____edit_windows_box__numb_0060f43c);
  }
  pHVar1 = FUN_004dc2a0();
  if (unaff_ESI[1] < (int)pHVar1 * unaff_ESI[3]) {
    FUN_004dc2a0();
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d_____edit_windows_box__heig_0060f3e8);
  }
  FUN_004ed490(in_stack_00000024,*unaff_EDI,unaff_EDI[1],*unaff_ESI,unaff_ESI[1]);
  iVar4 = unaff_EDI[2];
  if (unaff_ESI[3] == 1) {
    if (iVar4 == 0) {
      lpParam = (LPVOID)0x0;
      hInstance = (HINSTANCE)GetWindowLongA(DAT_0079b654,-6);
      iVar4 = unaff_ESI[1];
      nWidth = *unaff_ESI;
      Y = unaff_EDI[1];
      X = *unaff_EDI;
      dwStyle = 0x50010000;
    }
    else {
      if (iVar4 != 3) goto LAB_004ef130;
      lpParam = (LPVOID)0x0;
      hInstance = (HINSTANCE)GetWindowLongA(DAT_0079b654,-6);
      iVar4 = unaff_ESI[1];
      nWidth = *unaff_ESI;
      Y = unaff_EDI[1];
      X = *unaff_EDI;
      dwStyle = 0x50012000;
    }
  }
  else if (iVar4 == 0) {
    lpParam = (LPVOID)0x0;
    hInstance = (HINSTANCE)GetWindowLongA(DAT_0079b654,-6);
    iVar4 = unaff_ESI[1];
    nWidth = *unaff_ESI;
    Y = unaff_EDI[1];
    X = *unaff_EDI;
    dwStyle = 0x50010004;
  }
  else {
    if (iVar4 != 3) goto LAB_004ef130;
    lpParam = (LPVOID)0x0;
    hInstance = (HINSTANCE)GetWindowLongA(DAT_0079b654,-6);
    iVar4 = unaff_ESI[1];
    nWidth = *unaff_ESI;
    Y = unaff_EDI[1];
    X = *unaff_EDI;
    dwStyle = 0x50012004;
  }
  pHVar2 = CreateWindowExA(0,&DAT_0060f3e0,(LPCSTR)0x0,dwStyle,X,Y,nWidth,iVar4,DAT_0079b654,
                           in_stack_00000024,hInstance,lpParam);
  unaff_EDI[6] = (int)pHVar2;
LAB_004ef130:
  if (unaff_EDI[6] == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s_Unable_to_create_a_window_for_ed_0060f3b4);
  }
  DAT_007a6550 = SetWindowLongA((HWND)unaff_EDI[6],-4,0x4ef240);
  wParam = FUN_004dd0e0();
  if (wParam != 0) {
    SendMessageA((HWND)unaff_EDI[6],0x30,wParam,1);
  }
  if (unaff_ESI[4] != 0) {
    SendMessageA((HWND)unaff_EDI[6],0xc,0,unaff_ESI[4]);
  }
  unaff_ESI[5] = 0;
  unaff_ESI[6] = 0xffffff;
  pHVar3 = CreateSolidBrush(0);
  unaff_ESI[7] = (int)pHVar3;
  unaff_ESI[8] = 0xff;
  unaff_ESI[9] = 0xffffff;
  pHVar3 = CreateSolidBrush(0xff);
  unaff_ESI[10] = (int)pHVar3;
  FUN_004eccf0((int)in_stack_00000024,unaff_EDI[4]);
  return;
}


