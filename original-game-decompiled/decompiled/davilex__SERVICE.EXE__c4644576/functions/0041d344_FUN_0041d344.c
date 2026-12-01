
/* ==== FUN_0041d344 @ 0041d344 ==== 
 * signature: undefined FUN_0041d344(void)
 * body: 0041d344-0041d361
 */

void FUN_0041d344(int param_1)

{
  if ((*(byte *)(param_1 + 8) & 2) != 0) {
    *(byte *)(param_1 + 8) = *(byte *)(param_1 + 8) & 0xfd;
    SelectObject(*(HDC *)(param_1 + 4),DAT_00525664);
  }
  return;
}


