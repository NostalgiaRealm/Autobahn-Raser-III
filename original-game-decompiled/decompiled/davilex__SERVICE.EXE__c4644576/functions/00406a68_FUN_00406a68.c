
/* ==== FUN_00406a68 @ 00406a68 ==== 
 * signature: undefined __register FUN_00406a68(undefined * param_1, undefined4 param_2)
 * body: 00406a68-00406aa2
 */

void FUN_00406a68(undefined *param_1,undefined4 param_2)

{
  int iVar1;
  
  if (*(int *)(param_1 + 4) != 0xd7b0) {
    if (3 < *(int *)(param_1 + 4) - 0xd7b0U) {
      FUN_004028cc(0x66);
      return;
    }
    FUN_004069fc(param_1);
  }
  *(undefined4 *)(param_1 + 4) = param_2;
  iVar1 = (**(code **)(param_1 + 0x18))(param_1);
  if (iVar1 != 0) {
    FUN_004028cc(iVar1);
  }
  return;
}


