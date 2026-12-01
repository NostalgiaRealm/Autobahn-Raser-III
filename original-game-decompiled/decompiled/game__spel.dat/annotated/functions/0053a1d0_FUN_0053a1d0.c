
/* ==== FUN_0053a1d0 @ 0053a1d0 ==== 
 * signature: undefined __fastcall FUN_0053a1d0(int param_1)
 * body: 0053a1d0-0053a1ed
 */

void __fastcall FUN_0053a1d0(int param_1)

{
  uint uVar1;
  
  uVar1 = (uint)*(ushort *)(param_1 + 0xe);
  while (uVar1 = uVar1 - 1, -1 < (int)uVar1) {
    FUN_00527a80(*(int *)(*(int *)(param_1 + 0x10) + uVar1 * 4));
  }
  return;
}


