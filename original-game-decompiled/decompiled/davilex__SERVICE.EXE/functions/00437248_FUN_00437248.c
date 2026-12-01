
/* ==== FUN_00437248 @ 00437248 ==== 
 * signature: undefined __register FUN_00437248(int * param_1)
 * body: 00437248-0043726b
 */

void FUN_00437248(int *param_1)

{
  if (param_1[0x50] == 0) {
    if ((int *)param_1[9] != (int *)0x0) {
      FUN_00437248((int *)param_1[9]);
    }
    (**(code **)(*param_1 + 0x90))();
  }
  return;
}


