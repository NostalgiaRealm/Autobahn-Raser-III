
/* ==== FUN_00461870 @ 00461870 ==== 
 * signature: undefined __register FUN_00461870(int param_1)
 * body: 00461870-004618be
 */

void FUN_00461870(int param_1)

{
  uint uVar1;
  undefined4 extraout_EDX;
  
  uVar1 = FUN_00461824();
  *(uint *)(param_1 + 0x88) = uVar1;
  *(undefined4 *)(param_1 + 0x8c) = extraout_EDX;
  *(undefined4 *)(param_1 + 0x90) = 0;
  *(undefined4 *)(param_1 + 0x94) = 0;
  *(undefined4 *)(param_1 + 0x98) = 0;
  *(undefined4 *)(param_1 + 0x9c) = 0;
  return;
}


