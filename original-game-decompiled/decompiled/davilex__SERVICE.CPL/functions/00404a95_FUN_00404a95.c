
/* ==== FUN_00404a95 @ 00404a95 ==== 
 * signature: undefined __register FUN_00404a95(int param_1)
 * body: 00404a95-00404ab9
 */

void FUN_00404a95(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 4) == 0xd7b2) {
    iVar1 = (**(code **)(param_1 + 0x20))();
    if (iVar1 != 0) {
LAB_00404ab5:
      FUN_00402674(iVar1);
      return;
    }
  }
  else if (*(int *)(param_1 + 4) != 0xd7b1) {
    iVar1 = 0x67;
    goto LAB_00404ab5;
  }
  return;
}


