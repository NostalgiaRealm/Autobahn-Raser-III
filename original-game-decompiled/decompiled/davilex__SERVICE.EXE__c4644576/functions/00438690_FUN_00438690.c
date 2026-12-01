
/* ==== FUN_00438690 @ 00438690 ==== 
 * signature: undefined __register FUN_00438690(int * param_1)
 * body: 00438690-004386b3
 */

void FUN_00438690(int *param_1)

{
  if (param_1[0x53] == 0) {
    if ((int *)param_1[9] != (int *)0x0) {
      FUN_00438690((int *)param_1[9]);
    }
    (**(code **)(*param_1 + 0x8c))();
  }
  return;
}


