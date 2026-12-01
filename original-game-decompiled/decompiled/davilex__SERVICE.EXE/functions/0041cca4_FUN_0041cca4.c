
/* ==== FUN_0041cca4 @ 0041cca4 ==== 
 * signature: undefined __register FUN_0041cca4(int param_1)
 * body: 0041cca4-0041cd1c
 */

void FUN_0041cca4(int param_1)

{
  HGDIOBJ pvVar1;
  undefined4 uVar2;
  uint uVar3;
  COLORREF color;
  
  pvVar1 = (HGDIOBJ)FUN_0041bed0(*(int *)(param_1 + 0x14));
  UnrealizeObject(pvVar1);
  pvVar1 = (HGDIOBJ)FUN_0041bed0(*(int *)(param_1 + 0x14));
  SelectObject(*(HDC *)(param_1 + 4),pvVar1);
  uVar2 = TBrush_get_Style(*(int *)(param_1 + 0x14));
  if ((char)uVar2 == '\0') {
    uVar3 = TBrush_get_Color(*(int *)(param_1 + 0x14));
    color = FUN_0041b218(uVar3);
    SetBkColor(*(HDC *)(param_1 + 4),color);
    SetBkMode(*(HDC *)(param_1 + 4),2);
    return;
  }
  uVar3 = TBrush_get_Color(*(int *)(param_1 + 0x14));
  uVar3 = FUN_0041b218(uVar3);
  SetBkColor(*(HDC *)(param_1 + 4),~uVar3);
  SetBkMode(*(HDC *)(param_1 + 4),1);
  return;
}


