
/* ==== FUN_004ef1d0 @ 004ef1d0 ==== 
 * signature: undefined4 __cdecl FUN_004ef1d0(HDC param_1, HWND param_2)
 * body: 004ef1d0-004ef233
 */

undefined4 __cdecl FUN_004ef1d0(HDC param_1,HWND param_2)

{
  int iVar1;
  HWND pHVar2;
  
  iVar1 = FUN_004ed8c0((int)param_2);
  if (iVar1 == 0) {
    return 0;
  }
  pHVar2 = GetFocus();
  if (param_2 == pHVar2) {
    SetTextColor(param_1,*(COLORREF *)(iVar1 + 0x24));
    SetBkColor(param_1,*(COLORREF *)(iVar1 + 0x20));
    return *(undefined4 *)(iVar1 + 0x28);
  }
  SetTextColor(param_1,*(COLORREF *)(iVar1 + 0x18));
  SetBkColor(param_1,*(COLORREF *)(iVar1 + 0x14));
  return *(undefined4 *)(iVar1 + 0x1c);
}


