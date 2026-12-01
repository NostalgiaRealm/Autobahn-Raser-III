
/* ==== FUN_0041cc48 @ 0041cc48 ==== 
 * signature: undefined __register FUN_0041cc48(int param_1)
 * body: 0041cc48-0041cc73
 */

void FUN_0041cc48(int param_1)

{
  HGDIOBJ h;
  COLORREF color;
  
  h = (HGDIOBJ)FUN_0041b6ec(*(int *)(param_1 + 0xc));
  SelectObject(*(HDC *)(param_1 + 4),h);
  color = FUN_0041b218(*(uint *)(*(int *)(param_1 + 0xc) + 0x14));
  SetTextColor(*(HDC *)(param_1 + 4),color);
  return;
}


