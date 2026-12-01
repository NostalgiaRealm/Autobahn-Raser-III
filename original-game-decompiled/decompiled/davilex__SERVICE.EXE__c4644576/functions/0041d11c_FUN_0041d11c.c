
/* ==== FUN_0041d11c @ 0041d11c ==== 
 * signature: undefined __register FUN_0041d11c(int param_1)
 * body: 0041d11c-0041d171
 */

void FUN_0041d11c(int param_1)

{
  if ((*(HDC *)(param_1 + 4) != (HDC)0x0) &&
     (*(byte *)(param_1 + 8) != (*(byte *)(param_1 + 8) & 0xf1))) {
    SelectObject(*(HDC *)(param_1 + 4),DAT_0052565c);
    SelectObject(*(HDC *)(param_1 + 4),DAT_00525660);
    SelectObject(*(HDC *)(param_1 + 4),DAT_00525664);
    *(byte *)(param_1 + 8) = *(byte *)(param_1 + 8) & 0xf1;
  }
  return;
}


