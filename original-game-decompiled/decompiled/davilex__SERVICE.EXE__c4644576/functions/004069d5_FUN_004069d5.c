
/* ==== FUN_004069d5 @ 004069d5 ==== 
 * signature: undefined __register FUN_004069d5(int param_1)
 * body: 004069d5-004069f9
 */

void FUN_004069d5(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 4) == 0xd7b2) {
    iVar1 = (**(code **)(param_1 + 0x20))();
    if (iVar1 != 0) {
LAB_004069f5:
      FUN_004028cc(iVar1);
      return;
    }
  }
  else if (*(int *)(param_1 + 4) != 0xd7b1) {
    iVar1 = 0x67;
    goto LAB_004069f5;
  }
  return;
}


