
/* ==== FUN_004033cc @ 004033cc ==== 
 * signature: undefined4 __register FUN_004033cc(int param_1, int param_2)
 * body: 004033ca-004033da
 */

undefined4 FUN_004033cc(int param_1,int param_2)

{
  while( true ) {
    if (param_1 == param_2) {
      return CONCAT31((int3)((uint)param_1 >> 8),1);
    }
    if (*(int **)(param_1 + -0x24) == (int *)0x0) break;
    param_1 = **(int **)(param_1 + -0x24);
  }
  return 0;
}


