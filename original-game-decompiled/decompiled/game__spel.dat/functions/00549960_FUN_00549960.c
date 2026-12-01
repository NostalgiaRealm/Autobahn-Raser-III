
/* ==== FUN_00549960 @ 00549960 ==== 
 * signature: undefined __fastcall FUN_00549960(int param_1)
 * body: 00549960-0054997d
 */

void __fastcall FUN_00549960(int param_1)

{
  uint uVar1;
  
  uVar1 = (uint)*(ushort *)(param_1 + 0xe);
  while (uVar1 = uVar1 - 1, -1 < (int)uVar1) {
    (**(code **)**(undefined4 **)(*(int *)(param_1 + 0x10) + uVar1 * 4))(param_1);
  }
  return;
}


