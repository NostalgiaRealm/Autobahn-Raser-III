
/* ==== FUN_00404af8 @ 00404af8 ==== 
 * signature: undefined __register FUN_00404af8(undefined * param_1, undefined4 param_2)
 * body: 00404af8-00404b32
 */

void FUN_00404af8(undefined *param_1,undefined4 param_2)

{
  int iVar1;
  
  if (*(int *)(param_1 + 4) != 0xd7b0) {
    if (3 < *(int *)(param_1 + 4) - 0xd7b0U) {
      FUN_00402674(0x66);
      return;
    }
    FUN_00404abc(param_1);
  }
  *(undefined4 *)(param_1 + 4) = param_2;
  iVar1 = (**(code **)(param_1 + 0x18))(param_1);
  if (iVar1 != 0) {
    FUN_00402674(iVar1);
  }
  return;
}


