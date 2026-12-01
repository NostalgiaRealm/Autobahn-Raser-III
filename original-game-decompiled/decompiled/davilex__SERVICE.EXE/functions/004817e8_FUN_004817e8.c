
/* ==== FUN_004817e8 @ 004817e8 ==== 
 * signature: undefined __register FUN_004817e8(int param_1)
 * body: 004817e8-00481808
 */

void FUN_004817e8(int param_1)

{
  int *piVar1;
  
  while ((*(int **)(param_1 + 0x24))[2] != 0) {
    piVar1 = (int *)FUN_00412034(*(int **)(param_1 + 0x24));
    (**(code **)(*piVar1 + 0x208))();
  }
  return;
}


