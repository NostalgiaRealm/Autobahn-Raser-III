
/* ==== FUN_004ecc50 @ 004ecc50 ==== 
 * signature: undefined __cdecl FUN_004ecc50(int param_1)
 * body: 004ecc50-004ecc90
 */

void __cdecl FUN_004ecc50(int param_1)

{
  int iVar1;
  HWND pHVar2;
  
  iVar1 = FUN_004ed870(param_1);
  do {
    if (iVar1 == DAT_007a6104) {
      iVar1 = 0;
    }
    else {
      iVar1 = iVar1 + 1;
    }
    pHVar2 = SetFocus(*(HWND *)(DAT_007a6108 + 0x18 + iVar1 * 0x1c));
  } while (pHVar2 == (HWND)0x0);
  return;
}


