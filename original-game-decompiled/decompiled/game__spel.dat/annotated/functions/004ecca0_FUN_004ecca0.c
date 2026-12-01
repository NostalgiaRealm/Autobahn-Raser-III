
/* ==== FUN_004ecca0 @ 004ecca0 ==== 
 * signature: undefined __cdecl FUN_004ecca0(int param_1)
 * body: 004ecca0-004ecce0
 */

void __cdecl FUN_004ecca0(int param_1)

{
  int iVar1;
  HWND pHVar2;
  int iVar3;
  
  iVar1 = FUN_004ed870(param_1);
  do {
    iVar3 = DAT_007a6104;
    if (iVar1 != 0) {
      iVar3 = iVar1 + -1;
    }
    pHVar2 = SetFocus(*(HWND *)(DAT_007a6108 + 0x18 + iVar3 * 0x1c));
    iVar1 = iVar3;
  } while (pHVar2 == (HWND)0x0);
  return;
}


