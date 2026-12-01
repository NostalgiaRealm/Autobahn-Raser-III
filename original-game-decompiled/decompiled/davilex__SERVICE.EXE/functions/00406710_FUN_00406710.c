
/* ==== FUN_00406710 @ 00406710 ==== 
 * signature: undefined __register FUN_00406710(undefined * param_1)
 * body: 00406710-00406749
 */

void FUN_00406710(undefined *param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 4) != 0xd7b1) {
    if (2 < *(int *)(param_1 + 4) - 0xd7b1U) {
      if (param_1 == &DAT_0050b050) {
        return;
      }
      iVar1 = 0x67;
      goto LAB_00406735;
    }
    iVar1 = (**(code **)(param_1 + 0x1c))();
    if (iVar1 != 0) goto LAB_00406735;
  }
  iVar1 = (**(code **)(param_1 + 0x24))(param_1);
  if (iVar1 == 0) {
    return;
  }
LAB_00406735:
  FUN_004028f4(iVar1);
  return;
}


