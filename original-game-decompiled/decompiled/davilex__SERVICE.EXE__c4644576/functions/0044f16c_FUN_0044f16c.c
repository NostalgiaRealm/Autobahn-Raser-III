
/* ==== FUN_0044f16c @ 0044f16c ==== 
 * signature: undefined __register FUN_0044f16c(int param_1, int * param_2)
 * body: 0044f16c-0044f19b
 */

void FUN_0044f16c(int param_1,int *param_2)

{
  while( true ) {
    if (param_1 == 0) {
      FUN_00403ed8(param_2);
      return;
    }
    if (*(int *)(param_1 + 0x70) != 0) break;
    param_1 = *(int *)(param_1 + 0x24);
  }
  FUN_00403f2c(param_2,*(undefined4 **)(param_1 + 0x70));
  return;
}


