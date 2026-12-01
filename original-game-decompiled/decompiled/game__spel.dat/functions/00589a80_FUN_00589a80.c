
/* ==== FUN_00589a80 @ 00589a80 ==== 
 * signature: undefined __fastcall FUN_00589a80(int param_1)
 * body: 00589a80-00589a9d
 */

void __fastcall FUN_00589a80(int param_1)

{
  uint uVar1;
  
  uVar1 = (uint)*(ushort *)(param_1 + 2);
  while (uVar1 = uVar1 - 1, -1 < (int)uVar1) {
    FUN_00589a70(*(int *)(*(int *)(param_1 + 4) + uVar1 * 4));
  }
  return;
}


