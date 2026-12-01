
/* ==== FUN_0058ab00 @ 0058ab00 ==== 
 * signature: undefined __fastcall FUN_0058ab00(int param_1)
 * body: 0058ab00-0058ab1d
 */

void __fastcall FUN_0058ab00(int param_1)

{
  uint uVar1;
  
  uVar1 = (uint)*(ushort *)(param_1 + 0x36);
  while (uVar1 = uVar1 - 1, -1 < (int)uVar1) {
    FUN_0058ab40(*(int *)(*(int *)(param_1 + 0x38) + uVar1 * 4));
  }
  return;
}


