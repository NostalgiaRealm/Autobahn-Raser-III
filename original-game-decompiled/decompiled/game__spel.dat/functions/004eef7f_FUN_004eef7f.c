
/* ==== FUN_004eef7f @ 004eef7f ==== 
 * signature: undefined __stdcall FUN_004eef7f(int * param_1, HMENU param_2)
 * body: 004eef7f-004eefa7
 */

void FUN_004eef7f(int *param_1,HMENU param_2)

{
  int *piVar1;
  HDC pHVar2;
  HINSTANCE hInstance;
  HWND pHVar3;
  WPARAM wParam;
  HBRUSH pHVar4;
  DWORD dwStyle;
  int X;
  int Y;
  int nWidth;
  int iVar5;
  LPVOID lpParam;
  
  piVar1 = (int *)param_1[3];
  if (DAT_007a6554 == '\0') {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d_____edit_windows_box__edit_0060f4dc);
  }
  if (piVar1[3] < 1) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d_____edit_windows_box__numb_0060f488);
  }
  if (piVar1[2] < 1) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d_____edit_windows_box__numb_0060f43c);
  }
  pHVar2 = FUN_004dc2a0();
  if (piVar1[1] < (int)pHVar2 * piVar1[3]) {
    FUN_004dc2a0();
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d_____edit_windows_box__heig_0060f3e8);
  }
  FUN_004ed490(param_2,*param_1,param_1[1],*piVar1,piVar1[1]);
  iVar5 = param_1[2];
  if (piVar1[3] == 1) {
    if (iVar5 == 0) {
      lpParam = (LPVOID)0x0;
      hInstance = (HINSTANCE)GetWindowLongA(DAT_0079b654,-6);
      iVar5 = piVar1[1];
      nWidth = *piVar1;
      Y = param_1[1];
      X = *param_1;
      dwStyle = 0x50010000;
    }
    else {
      if (iVar5 != 3) goto LAB_004ef130;
      lpParam = (LPVOID)0x0;
      hInstance = (HINSTANCE)GetWindowLongA(DAT_0079b654,-6);
      iVar5 = piVar1[1];
      nWidth = *piVar1;
      Y = param_1[1];
      X = *param_1;
      dwStyle = 0x50012000;
    }
  }
  else if (iVar5 == 0) {
    lpParam = (LPVOID)0x0;
    hInstance = (HINSTANCE)GetWindowLongA(DAT_0079b654,-6);
    iVar5 = piVar1[1];
    nWidth = *piVar1;
    Y = param_1[1];
    X = *param_1;
    dwStyle = 0x50010004;
  }
  else {
    if (iVar5 != 3) goto LAB_004ef130;
    lpParam = (LPVOID)0x0;
    hInstance = (HINSTANCE)GetWindowLongA(DAT_0079b654,-6);
    iVar5 = piVar1[1];
    nWidth = *piVar1;
    Y = param_1[1];
    X = *param_1;
    dwStyle = 0x50012004;
  }
  pHVar3 = CreateWindowExA(0,&DAT_0060f3e0,(LPCSTR)0x0,dwStyle,X,Y,nWidth,iVar5,DAT_0079b654,param_2
                           ,hInstance,lpParam);
  param_1[6] = (int)pHVar3;
LAB_004ef130:
  if (param_1[6] == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s_Unable_to_create_a_window_for_ed_0060f3b4);
  }
  DAT_007a6550 = SetWindowLongA((HWND)param_1[6],-4,0x4ef240);
  wParam = FUN_004dd0e0();
  if (wParam != 0) {
    SendMessageA((HWND)param_1[6],0x30,wParam,1);
  }
  if (piVar1[4] != 0) {
    SendMessageA((HWND)param_1[6],0xc,0,piVar1[4]);
  }
  piVar1[5] = 0;
  piVar1[6] = 0xffffff;
  pHVar4 = CreateSolidBrush(0);
  piVar1[7] = (int)pHVar4;
  piVar1[8] = 0xff;
  piVar1[9] = 0xffffff;
  pHVar4 = CreateSolidBrush(0xff);
  piVar1[10] = (int)pHVar4;
  FUN_004eccf0((int)param_2,param_1[4]);
  return;
}


