
/* ==== FUN_0044d630 @ 0044d630 ==== 
 * signature: undefined __register FUN_0044d630(int param_1)
 * body: 0044d630-0044d676
 */

void FUN_0044d630(int param_1)

{
  BOOL BVar1;
  
  BVar1 = IsIconic(*(HWND *)(param_1 + 0x24));
  if (BVar1 == 0) {
    FUN_0044cdf4(param_1);
    SetActiveWindow(*(HWND *)(param_1 + 0x24));
    FUN_0044c84c(*(HWND *)(param_1 + 0x24),6);
    if (*(short *)(param_1 + 0x102) != 0) {
      (**(code **)(param_1 + 0x100))(*(undefined4 *)(param_1 + 0x104),param_1);
    }
  }
  return;
}


