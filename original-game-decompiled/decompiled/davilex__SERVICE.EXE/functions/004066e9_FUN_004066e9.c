
/* ==== FUN_004066e9 @ 004066e9 ==== 
 * signature: undefined __register FUN_004066e9(int param_1)
 * body: 004066e9-0040670d
 */

void FUN_004066e9(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 4) == 0xd7b2) {
    iVar1 = (**(code **)(param_1 + 0x20))();
    if (iVar1 != 0) {
LAB_00406709:
      FUN_004028f4(iVar1);
      return;
    }
  }
  else if (*(int *)(param_1 + 4) != 0xd7b1) {
    iVar1 = 0x67;
    goto LAB_00406709;
  }
  return;
}


