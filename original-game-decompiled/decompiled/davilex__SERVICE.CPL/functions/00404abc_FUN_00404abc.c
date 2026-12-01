
/* ==== FUN_00404abc @ 00404abc ==== 
 * signature: undefined __register FUN_00404abc(undefined * param_1)
 * body: 00404abc-00404af5
 */

void FUN_00404abc(undefined *param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 4) != 0xd7b1) {
    if (2 < *(int *)(param_1 + 4) - 0xd7b1U) {
      if (param_1 == &DAT_0040e048) {
        return;
      }
      iVar1 = 0x67;
      goto LAB_00404ae1;
    }
    iVar1 = (**(code **)(param_1 + 0x1c))();
    if (iVar1 != 0) goto LAB_00404ae1;
  }
  iVar1 = (**(code **)(param_1 + 0x24))(param_1);
  if (iVar1 == 0) {
    return;
  }
LAB_00404ae1:
  FUN_00402674(iVar1);
  return;
}


