
/* ==== FUN_0041cd40 @ 0041cd40 ==== 
 * signature: undefined FUN_0041cd40(void)
 * body: 0041cd40-0041cd5d
 */

void FUN_0041cd40(int param_1)

{
  if ((*(byte *)(param_1 + 8) & 4) != 0) {
    *(byte *)(param_1 + 8) = *(byte *)(param_1 + 8) & 0xfb;
    SelectObject(*(HDC *)(param_1 + 4),DAT_0050b640);
  }
  return;
}


