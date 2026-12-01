
/* ==== FUN_00528b40 @ 00528b40 ==== 
 * signature: undefined __fastcall FUN_00528b40(int param_1)
 * body: 00528b40-00528b5d
 */

void __fastcall FUN_00528b40(int param_1)

{
  uint uVar1;
  
  uVar1 = (uint)*(ushort *)(param_1 + 0x4e);
  while (uVar1 = uVar1 - 1, -1 < (int)uVar1) {
    FUN_005249d0(*(int *)(*(int *)(param_1 + 0x50) + uVar1 * 4));
  }
  return;
}


