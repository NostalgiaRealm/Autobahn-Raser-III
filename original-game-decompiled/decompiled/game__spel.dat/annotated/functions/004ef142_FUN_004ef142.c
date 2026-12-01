
/* ==== FUN_004ef142 @ 004ef142 ==== 
 * signature: undefined __stdcall FUN_004ef142(void)
 * body: 004ef142-004ef1cb
 */

void FUN_004ef142(void)

{
  WPARAM wParam;
  HBRUSH pHVar1;
  int unaff_EBX;
  int unaff_ESI;
  int unaff_EDI;
  
  DAT_007a6550 = SetWindowLongA(*(HWND *)(unaff_EDI + 0x18),-4,0x4ef240);
  wParam = FUN_004dd0e0();
  if (wParam != 0) {
    SendMessageA(*(HWND *)(unaff_EDI + 0x18),0x30,wParam,1);
  }
  if (*(int *)(unaff_ESI + 0x10) != 0) {
    SendMessageA(*(HWND *)(unaff_EDI + 0x18),0xc,0,*(int *)(unaff_ESI + 0x10));
  }
  *(undefined4 *)(unaff_ESI + 0x14) = 0;
  *(undefined4 *)(unaff_ESI + 0x18) = 0xffffff;
  pHVar1 = CreateSolidBrush(0);
  *(HBRUSH *)(unaff_ESI + 0x1c) = pHVar1;
  *(undefined4 *)(unaff_ESI + 0x20) = 0xff;
  *(undefined4 *)(unaff_ESI + 0x24) = 0xffffff;
  pHVar1 = CreateSolidBrush(0xff);
  *(HBRUSH *)(unaff_ESI + 0x28) = pHVar1;
  FUN_004eccf0(unaff_EBX,*(undefined4 *)(unaff_EDI + 0x10));
  return;
}


