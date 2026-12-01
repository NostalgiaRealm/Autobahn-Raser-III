
/* ==== FUN_00597a90 @ 00597a90 ==== 
 * signature: undefined __fastcall FUN_00597a90(int param_1)
 * body: 00597a90-00597aad
 */

void __fastcall FUN_00597a90(int param_1)

{
  uint uVar1;
  
  uVar1 = (uint)*(ushort *)(param_1 + 0x2e);
  while (uVar1 = uVar1 - 1, -1 < (int)uVar1) {
    FUN_00526ce0(*(int *)(*(int *)(param_1 + 0x30) + uVar1 * 4));
  }
  return;
}


