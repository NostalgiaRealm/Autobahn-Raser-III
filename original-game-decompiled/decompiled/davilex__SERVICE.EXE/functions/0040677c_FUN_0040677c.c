
/* ==== FUN_0040677c @ 0040677c ==== 
 * signature: undefined __register FUN_0040677c(undefined * param_1, undefined4 param_2)
 * body: 0040677c-004067b6
 */

void FUN_0040677c(undefined *param_1,undefined4 param_2)

{
  int iVar1;
  
  if (*(int *)(param_1 + 4) != 0xd7b0) {
    if (3 < *(int *)(param_1 + 4) - 0xd7b0U) {
      FUN_004028f4(0x66);
      return;
    }
    FUN_00406710(param_1);
  }
  *(undefined4 *)(param_1 + 4) = param_2;
  iVar1 = (**(code **)(param_1 + 0x18))(param_1);
  if (iVar1 != 0) {
    FUN_004028f4(iVar1);
  }
  return;
}


