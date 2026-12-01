
/* ==== FUN_0041d26c @ 0041d26c ==== 
 * signature: undefined __register FUN_0041d26c(int param_1)
 * body: 0041d26c-0041d297
 */

void FUN_0041d26c(int param_1)

{
  HGDIOBJ h;
  COLORREF color;
  
  h = (HGDIOBJ)FUN_0041bd58(*(int *)(param_1 + 0xc));
  SelectObject(*(HDC *)(param_1 + 4),h);
  color = FUN_0041b884(*(uint *)(*(int *)(param_1 + 0xc) + 0x18));
  SetTextColor(*(HDC *)(param_1 + 4),color);
  return;
}


