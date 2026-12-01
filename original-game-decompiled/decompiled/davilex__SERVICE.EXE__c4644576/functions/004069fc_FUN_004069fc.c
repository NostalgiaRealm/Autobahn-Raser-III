
/* ==== FUN_004069fc @ 004069fc ==== 
 * signature: undefined __register FUN_004069fc(undefined * param_1)
 * body: 004069fc-00406a35
 */

void FUN_004069fc(undefined *param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 4) != 0xd7b1) {
    if (2 < *(int *)(param_1 + 4) - 0xd7b1U) {
      if (param_1 == &DAT_00525050) {
        return;
      }
      iVar1 = 0x67;
      goto LAB_00406a21;
    }
    iVar1 = (**(code **)(param_1 + 0x1c))();
    if (iVar1 != 0) goto LAB_00406a21;
  }
  iVar1 = (**(code **)(param_1 + 0x24))(param_1);
  if (iVar1 == 0) {
    return;
  }
LAB_00406a21:
  FUN_004028cc(iVar1);
  return;
}


