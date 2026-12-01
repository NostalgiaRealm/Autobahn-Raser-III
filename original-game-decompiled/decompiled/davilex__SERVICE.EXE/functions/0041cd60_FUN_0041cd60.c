
/* ==== FUN_0041cd60 @ 0041cd60 ==== 
 * signature: undefined FUN_0041cd60(void)
 * body: 0041cd60-0041cd7d
 */

void FUN_0041cd60(int param_1)

{
  if ((*(byte *)(param_1 + 8) & 8) != 0) {
    *(byte *)(param_1 + 8) = *(byte *)(param_1 + 8) & 0xf7;
    SelectObject(*(HDC *)(param_1 + 4),DAT_0050b644);
  }
  return;
}


