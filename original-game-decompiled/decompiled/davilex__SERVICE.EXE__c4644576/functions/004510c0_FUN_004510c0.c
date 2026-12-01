
/* ==== FUN_004510c0 @ 004510c0 ==== 
 * signature: undefined __register FUN_004510c0(byte param_1, undefined4 param_2, undefined4 param_3, int param_4)
 * body: 004510c0-00451119
 */

void FUN_004510c0(byte param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  BOOL BVar1;
  
  BVar1 = IsWindowVisible(*(HWND *)(*(int *)(param_4 + -4) + 0x24));
  if (((BVar1 != 0) == (bool)DAT_00520ad4) && (param_1 != DAT_00520ad4)) {
    SetWindowPos(*(HWND *)(*(int *)(param_4 + -4) + 0x24),(HWND)0x0,0,0,0,0,
                 (uint)*(ushort *)(&DAT_00520ad8 + (uint)param_1 * 2));
    DAT_00520ad4 = param_1;
  }
  return;
}


