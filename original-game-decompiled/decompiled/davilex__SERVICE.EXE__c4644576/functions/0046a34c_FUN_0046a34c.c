
/* ==== FUN_0046a34c @ 0046a34c ==== 
 * signature: undefined __register FUN_0046a34c(int param_1, undefined4 param_2, int param_3)
 * body: 0046a34c-0046a378
 */

void FUN_0046a34c(int param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  int local_c;
  
  if (*(int *)(param_1 + 0x28) != 0) {
    local_c = param_3;
    uVar1 = TBDEDataSet_get_Active(*(int *)(param_1 + 0x28));
    if ((char)uVar1 != '\0') {
      local_c = param_1;
      (**(code **)(**(int **)(param_1 + 0x28) + 0xac))(*(int **)(param_1 + 0x28),10,&local_c);
    }
  }
  return;
}


