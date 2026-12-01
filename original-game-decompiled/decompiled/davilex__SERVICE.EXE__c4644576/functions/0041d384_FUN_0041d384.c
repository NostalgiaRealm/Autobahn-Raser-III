
/* ==== FUN_0041d384 @ 0041d384 ==== 
 * signature: undefined FUN_0041d384(void)
 * body: 0041d384-0041d3a1
 */

void FUN_0041d384(int param_1)

{
  if ((*(byte *)(param_1 + 8) & 8) != 0) {
    *(byte *)(param_1 + 8) = *(byte *)(param_1 + 8) & 0xf7;
    SelectObject(*(HDC *)(param_1 + 4),DAT_00525660);
  }
  return;
}


