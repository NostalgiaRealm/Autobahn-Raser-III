
/* ==== FUN_004adac8 @ 004adac8 ==== 
 * signature: undefined __register FUN_004adac8(int * param_1, byte param_2)
 * body: 004adac8-004adae7
 */

void FUN_004adac8(int *param_1,byte param_2)

{
  HWND pHVar1;
  
  pHVar1 = (HWND)FUN_004386b4(param_1);
  FUN_004237b8(pHVar1,*(WPARAM *)(&DAT_00522790 + (uint)param_2 * 4));
  return;
}


