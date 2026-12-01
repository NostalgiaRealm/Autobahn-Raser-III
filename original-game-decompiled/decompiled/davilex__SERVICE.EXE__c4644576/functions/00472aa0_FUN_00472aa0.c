
/* ==== FUN_00472aa0 @ 00472aa0 ==== 
 * signature: undefined __register FUN_00472aa0(int param_1, undefined * param_2)
 * body: 00472aa0-00472ad7
 */

void FUN_00472aa0(int param_1,undefined *param_2)

{
  int iVar1;
  
  iVar1 = FUN_00469d4c(*(int *)(param_1 + 0x24),param_2);
  if ((iVar1 == 0) && (*(char *)(param_1 + 0x99) != '\0')) {
    iVar1 = FUN_00469924(*(int **)(param_1 + 0x34),param_2);
  }
  if (iVar1 == 0) {
    FUN_00469d4c(*(int *)(param_1 + 0x28),param_2);
  }
  return;
}


