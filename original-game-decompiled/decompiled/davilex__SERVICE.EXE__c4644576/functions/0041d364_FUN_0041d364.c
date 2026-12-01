
/* ==== FUN_0041d364 @ 0041d364 ==== 
 * signature: undefined FUN_0041d364(void)
 * body: 0041d364-0041d381
 */

void FUN_0041d364(int param_1)

{
  if ((*(byte *)(param_1 + 8) & 4) != 0) {
    *(byte *)(param_1 + 8) = *(byte *)(param_1 + 8) & 0xfb;
    SelectObject(*(HDC *)(param_1 + 4),DAT_0052565c);
  }
  return;
}


