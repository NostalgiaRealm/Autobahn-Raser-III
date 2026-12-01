
/* ==== FUN_0044e434 @ 0044e434 ==== 
 * signature: undefined __register FUN_0044e434(byte param_1, undefined4 param_2, undefined4 param_3, int param_4)
 * body: 0044e434-0044e48d
 */

void FUN_0044e434(byte param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  BOOL BVar1;
  
  BVar1 = IsWindowVisible(*(HWND *)(*(int *)(param_4 + -4) + 0x24));
  if (((BVar1 != 0) == (bool)DAT_00507ab4) && (param_1 != DAT_00507ab4)) {
    SetWindowPos(*(HWND *)(*(int *)(param_4 + -4) + 0x24),(HWND)0x0,0,0,0,0,
                 (uint)*(ushort *)(&DAT_00507ab8 + (uint)param_1 * 2));
    DAT_00507ab4 = param_1;
  }
  return;
}


