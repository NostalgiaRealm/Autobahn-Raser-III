
/* ==== FUN_0044c5e0 @ 0044c5e0 ==== 
 * signature: undefined __register FUN_0044c5e0(int param_1, int * param_2)
 * body: 0044c5e0-0044c60f
 */

void FUN_0044c5e0(int param_1,int *param_2)

{
  while( true ) {
    if (param_1 == 0) {
      FUN_00403e30(param_2);
      return;
    }
    if (*(int *)(param_1 + 0x74) != 0) break;
    param_1 = *(int *)(param_1 + 0x24);
  }
  FUN_00403ec8(param_2,*(int *)(param_1 + 0x74));
  return;
}


