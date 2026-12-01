
/* ==== FUN_0041caa4 @ 0041caa4 ==== 
 * signature: undefined __register FUN_0041caa4(int param_1)
 * body: 0041caa4-0041caf9
 */

void FUN_0041caa4(int param_1)

{
  if ((*(HDC *)(param_1 + 4) != (HDC)0x0) &&
     (*(byte *)(param_1 + 8) != (*(byte *)(param_1 + 8) & 0xf1))) {
    SelectObject(*(HDC *)(param_1 + 4),DAT_0050b640);
    SelectObject(*(HDC *)(param_1 + 4),DAT_0050b644);
    SelectObject(*(HDC *)(param_1 + 4),DAT_0050b648);
    *(byte *)(param_1 + 8) = *(byte *)(param_1 + 8) & 0xf1;
  }
  return;
}


