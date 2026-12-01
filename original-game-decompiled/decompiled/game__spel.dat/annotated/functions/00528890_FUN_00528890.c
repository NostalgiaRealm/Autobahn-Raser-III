
/* ==== FUN_00528890 @ 00528890 ==== 
 * signature: undefined __fastcall FUN_00528890(int param_1)
 * body: 00528890-005288bc
 */

void __fastcall FUN_00528890(int param_1)

{
  uint uVar1;
  
  *(undefined4 *)(param_1 + 0x230) = *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x13c);
  uVar1 = (uint)*(ushort *)(param_1 + 0x4e);
  while (uVar1 = uVar1 - 1, -1 < (int)uVar1) {
    FUN_00524c70(*(int *)(*(int *)(param_1 + 0x50) + uVar1 * 4));
  }
  return;
}


