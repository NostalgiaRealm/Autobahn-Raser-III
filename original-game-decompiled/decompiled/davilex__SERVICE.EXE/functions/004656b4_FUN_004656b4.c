
/* ==== FUN_004656b4 @ 004656b4 ==== 
 * signature: undefined __register FUN_004656b4(int param_1, byte param_2)
 * body: 004656b4-004656e4
 */

void FUN_004656b4(int param_1,byte param_2)

{
  bool bVar1;
  
  if (*(int *)(param_1 + 0x24) != 0) {
    bVar1 = TBDEDataSet_get_Active(*(int *)(param_1 + 0x24));
    if (bVar1) {
      (**(code **)(**(int **)(param_1 + 0x24) + 0x5c))
                (*(int **)(param_1 + 0x24),(&DAT_00507da4)[param_2],0);
    }
  }
  return;
}


