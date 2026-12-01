
/* ==== FUN_00448ce4 @ 00448ce4 ==== 
 * signature: undefined __register FUN_00448ce4(int param_1, int param_2)
 * body: 00448ce4-00448cfa
 */

void FUN_00448ce4(int param_1,int param_2)

{
  *(int *)(param_1 + 0x10) = param_2;
  if (param_2 < 0) {
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  FUN_00449200(*(int *)(param_1 + 4));
  return;
}


