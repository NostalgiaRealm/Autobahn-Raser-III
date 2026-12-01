
/* ==== FUN_00597a70 @ 00597a70 ==== 
 * signature: undefined __fastcall FUN_00597a70(int param_1)
 * body: 00597a70-00597a8d
 */

void __fastcall FUN_00597a70(int param_1)

{
  uint uVar1;
  
  uVar1 = (uint)*(ushort *)(param_1 + 0x2e);
  while (uVar1 = uVar1 - 1, -1 < (int)uVar1) {
    FUN_00527720(*(int *)(*(int *)(param_1 + 0x30) + uVar1 * 4));
  }
  return;
}


