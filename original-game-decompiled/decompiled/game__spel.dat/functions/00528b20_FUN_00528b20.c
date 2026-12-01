
/* ==== FUN_00528b20 @ 00528b20 ==== 
 * signature: undefined __fastcall FUN_00528b20(int param_1)
 * body: 00528b20-00528b3d
 */

void __fastcall FUN_00528b20(int param_1)

{
  uint uVar1;
  
  uVar1 = (uint)*(ushort *)(param_1 + 0x4e);
  while (uVar1 = uVar1 - 1, -1 < (int)uVar1) {
    FUN_00526290(*(int *)(*(int *)(param_1 + 0x50) + uVar1 * 4));
  }
  return;
}


