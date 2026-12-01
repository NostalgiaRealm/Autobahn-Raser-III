
/* ==== FUN_0046b0a4 @ 0046b0a4 ==== 
 * signature: undefined __register FUN_0046b0a4(int param_1, undefined * param_2)
 * body: 0046b0a4-0046b0db
 */

void FUN_0046b0a4(int param_1,undefined *param_2)

{
  int iVar1;
  
  iVar1 = FUN_004649b0(*(int *)(param_1 + 0x24),param_2);
  if ((iVar1 == 0) && (*(char *)(param_1 + 0x99) != '\0')) {
    iVar1 = FUN_00464594(*(int **)(param_1 + 0x34),param_2);
  }
  if (iVar1 == 0) {
    FUN_004649b0(*(int *)(param_1 + 0x28),param_2);
  }
  return;
}


