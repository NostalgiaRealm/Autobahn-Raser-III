
/* ==== FUN_00404a49 @ 00404a49 ==== 
 * signature: undefined __register FUN_00404a49(int param_1)
 * body: 00404a49-00404a6d
 */

void FUN_00404a49(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 4) == 0xd7b2) {
    iVar1 = (**(code **)(param_1 + 0x20))();
    if (iVar1 != 0) {
LAB_00404a69:
      FUN_0040263c(iVar1);
      return;
    }
  }
  else if (*(int *)(param_1 + 4) != 0xd7b1) {
    iVar1 = 0x67;
    goto LAB_00404a69;
  }
  return;
}


