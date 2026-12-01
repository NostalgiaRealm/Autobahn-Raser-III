
/* ==== FUN_0046aa2c @ 0046aa2c ==== 
 * signature: undefined __register FUN_0046aa2c(int param_1, byte param_2)
 * body: 0046aa2c-0046aa61
 */

void FUN_0046aa2c(int param_1,byte param_2)

{
  uint uVar1;
  
  if (*(int *)(param_1 + 0x28) != 0) {
    uVar1 = TBDEDataSet_get_Active(*(int *)(param_1 + 0x28));
    if ((char)uVar1 != '\0') {
      (**(code **)(**(int **)(param_1 + 0x28) + 0xac))
                (*(int **)(param_1 + 0x28),(&DAT_00520e48)[param_2],0);
    }
  }
  return;
}


