
/* ==== FUN_00441230 @ 00441230 ==== 
 * signature: undefined __register FUN_00441230(int * param_1, int param_2)
 * body: 00441230-00441253
 */

void FUN_00441230(int *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = param_1[0x17];
  if (param_2 != iVar1) {
    if (iVar1 != 0) {
      *(undefined4 *)(iVar1 + 0x60) = 0;
    }
    param_1[0x17] = param_2;
    if (param_2 != 0) {
      *(int **)(param_2 + 0x60) = param_1;
    }
    FUN_00441290(param_1);
  }
  return;
}


