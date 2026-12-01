
/* ==== FUN_004eee8b @ 004eee8b ==== 
 * signature: undefined __cdecl FUN_004eee8b(int param_1, COLORREF param_2, undefined4 param_3, COLORREF param_4, undefined4 param_5)
 * body: 004eee8b-004eeee0
 */

void __cdecl
FUN_004eee8b(int param_1,COLORREF param_2,undefined4 param_3,COLORREF param_4,undefined4 param_5)

{
  HBRUSH pHVar1;
  
  if (*(HGDIOBJ *)(param_1 + 0x1c) != (HGDIOBJ)0x0) {
    DeleteObject(*(HGDIOBJ *)(param_1 + 0x1c));
  }
  if (*(HGDIOBJ *)(param_1 + 0x28) != (HGDIOBJ)0x0) {
    DeleteObject(*(HGDIOBJ *)(param_1 + 0x28));
  }
  *(COLORREF *)(param_1 + 0x14) = param_2;
  *(undefined4 *)(param_1 + 0x18) = param_3;
  pHVar1 = CreateSolidBrush(param_2);
  *(HBRUSH *)(param_1 + 0x1c) = pHVar1;
  *(undefined4 *)(param_1 + 0x24) = param_5;
  *(COLORREF *)(param_1 + 0x20) = param_4;
  pHVar1 = CreateSolidBrush(param_4);
  *(HBRUSH *)(param_1 + 0x28) = pHVar1;
  return;
}


