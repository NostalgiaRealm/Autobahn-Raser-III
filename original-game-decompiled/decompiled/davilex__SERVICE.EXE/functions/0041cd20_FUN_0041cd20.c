
/* ==== FUN_0041cd20 @ 0041cd20 ==== 
 * signature: undefined FUN_0041cd20(void)
 * body: 0041cd20-0041cd3d
 */

void FUN_0041cd20(int param_1)

{
  if ((*(byte *)(param_1 + 8) & 2) != 0) {
    *(byte *)(param_1 + 8) = *(byte *)(param_1 + 8) & 0xfd;
    SelectObject(*(HDC *)(param_1 + 4),DAT_0050b648);
  }
  return;
}


