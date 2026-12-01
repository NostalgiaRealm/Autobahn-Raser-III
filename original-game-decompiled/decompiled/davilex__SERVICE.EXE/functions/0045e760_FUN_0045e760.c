
/* ==== FUN_0045e760 @ 0045e760 ==== 
 * signature: undefined __register FUN_0045e760(int param_1)
 * body: 0045e760-0045e7ae
 */

void FUN_0045e760(int param_1)

{
  uint uVar1;
  undefined4 extraout_EDX;
  
  uVar1 = FUN_0045e714();
  *(uint *)(param_1 + 0x88) = uVar1;
  *(undefined4 *)(param_1 + 0x8c) = extraout_EDX;
  *(undefined4 *)(param_1 + 0x90) = 0;
  *(undefined4 *)(param_1 + 0x94) = 0;
  *(undefined4 *)(param_1 + 0x98) = 0;
  *(undefined4 *)(param_1 + 0x9c) = 0;
  return;
}


