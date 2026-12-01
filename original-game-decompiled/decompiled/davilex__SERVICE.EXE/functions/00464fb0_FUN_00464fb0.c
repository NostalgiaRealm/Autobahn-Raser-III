
/* ==== FUN_00464fb0 @ 00464fb0 ==== 
 * signature: undefined __register FUN_00464fb0(int param_1, undefined4 param_2, int param_3)
 * body: 00464fb0-00464fd9
 */

void FUN_00464fb0(int param_1,undefined4 param_2,int param_3)

{
  bool bVar1;
  int local_c;
  
  if (*(int *)(param_1 + 0x24) != 0) {
    local_c = param_3;
    bVar1 = TBDEDataSet_get_Active(*(int *)(param_1 + 0x24));
    if (bVar1) {
      local_c = param_1;
      (**(code **)(**(int **)(param_1 + 0x24) + 0x5c))(*(int **)(param_1 + 0x24),10,&local_c);
    }
  }
  return;
}


