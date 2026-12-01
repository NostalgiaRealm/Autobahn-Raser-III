
/* ==== FUN_00404a70 @ 00404a70 ==== 
 * signature: undefined __register FUN_00404a70(undefined * param_1)
 * body: 00404a70-00404aa9
 */

void FUN_00404a70(undefined *param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 4) != 0xd7b1) {
    if (2 < *(int *)(param_1 + 4) - 0xd7b1U) {
      if (param_1 == &DAT_00411048) {
        return;
      }
      iVar1 = 0x67;
      goto LAB_00404a95;
    }
    iVar1 = (**(code **)(param_1 + 0x1c))();
    if (iVar1 != 0) goto LAB_00404a95;
  }
  iVar1 = (**(code **)(param_1 + 0x24))(param_1);
  if (iVar1 == 0) {
    return;
  }
LAB_00404a95:
  FUN_0040263c(iVar1);
  return;
}


