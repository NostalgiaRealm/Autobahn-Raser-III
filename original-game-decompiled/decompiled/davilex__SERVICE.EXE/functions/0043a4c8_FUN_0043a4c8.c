
/* ==== FUN_0043a4c8 @ 0043a4c8 ==== 
 * signature: undefined __register FUN_0043a4c8(int param_1, int * param_2, undefined4 param_3)
 * body: 0043a4c8-0043a520
 */

void FUN_0043a4c8(int param_1,int *param_2,undefined4 param_3)

{
  if (param_2 != (int *)0x0) {
    if ((int *)param_2[2] != (int *)0x0) {
      FUN_0043a494((int *)param_2[2],param_2,param_3,&stack0xfffffffc);
    }
    if (param_2[6] == 0) {
      if (param_2[5] != 0) {
        *(int *)(param_2[5] + 8) = param_2[3];
      }
    }
    else {
      *(int *)(param_2[6] + 0xc) = param_2[3];
    }
    if (param_2[3] != 0) {
      *(int *)(param_2[3] + 0x18) = param_2[6];
    }
    if (param_2 == *(int **)(param_1 + 0x60)) {
      *(undefined4 *)(param_1 + 0x60) = 0;
    }
    FUN_00403220(param_2);
  }
  return;
}


