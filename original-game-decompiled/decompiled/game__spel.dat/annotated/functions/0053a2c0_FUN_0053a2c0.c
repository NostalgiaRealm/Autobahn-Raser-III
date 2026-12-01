
/* ==== FUN_0053a2c0 @ 0053a2c0 ==== 
 * signature: undefined __fastcall FUN_0053a2c0(int param_1)
 * body: 0053a2c0-0053a2dd
 */

void __fastcall FUN_0053a2c0(int param_1)

{
  uint uVar1;
  
  uVar1 = (uint)*(ushort *)(param_1 + 0xe);
  while (uVar1 = uVar1 - 1, -1 < (int)uVar1) {
    FUN_00527a80(*(int *)(*(int *)(param_1 + 0x10) + uVar1 * 4));
  }
  return;
}


