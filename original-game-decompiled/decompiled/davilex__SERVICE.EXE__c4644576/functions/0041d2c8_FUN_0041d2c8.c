
/* ==== FUN_0041d2c8 @ 0041d2c8 ==== 
 * signature: undefined __register FUN_0041d2c8(int param_1)
 * body: 0041d2c8-0041d340
 */

void FUN_0041d2c8(int param_1)

{
  HGDIOBJ pvVar1;
  undefined4 uVar2;
  uint uVar3;
  COLORREF color;
  
  pvVar1 = (HGDIOBJ)FUN_0041c548(*(int *)(param_1 + 0x14));
  UnrealizeObject(pvVar1);
  pvVar1 = (HGDIOBJ)FUN_0041c548(*(int *)(param_1 + 0x14));
  SelectObject(*(HDC *)(param_1 + 4),pvVar1);
  uVar2 = TBrush_get_Style(*(int *)(param_1 + 0x14));
  if ((char)uVar2 == '\0') {
    uVar3 = TBrush_get_Color(*(int *)(param_1 + 0x14));
    color = FUN_0041b884(uVar3);
    SetBkColor(*(HDC *)(param_1 + 4),color);
    SetBkMode(*(HDC *)(param_1 + 4),2);
    return;
  }
  uVar3 = TBrush_get_Color(*(int *)(param_1 + 0x14));
  uVar3 = FUN_0041b884(uVar3);
  SetBkColor(*(HDC *)(param_1 + 4),~uVar3);
  SetBkMode(*(HDC *)(param_1 + 4),1);
  return;
}


