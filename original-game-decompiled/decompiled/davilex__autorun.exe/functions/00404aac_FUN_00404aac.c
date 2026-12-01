
/* ==== FUN_00404aac @ 00404aac ==== 
 * signature: undefined __register FUN_00404aac(undefined * param_1, undefined4 param_2)
 * body: 00404aac-00404ae6
 */

void FUN_00404aac(undefined *param_1,undefined4 param_2)

{
  int iVar1;
  
  if (*(int *)(param_1 + 4) != 0xd7b0) {
    if (3 < *(int *)(param_1 + 4) - 0xd7b0U) {
      FUN_0040263c(0x66);
      return;
    }
    FUN_00404a70(param_1);
  }
  *(undefined4 *)(param_1 + 4) = param_2;
  iVar1 = (**(code **)(param_1 + 0x18))(param_1);
  if (iVar1 != 0) {
    FUN_0040263c(iVar1);
  }
  return;
}


