
/* ==== FUN_00416860 @ 00416860 ==== 
 * signature: undefined __register FUN_00416860(int param_1, int param_2, undefined4 * param_3, int param_4)
 * body: 00416860-0041689c
 */

void FUN_00416860(int param_1,int param_2,undefined4 *param_3,int param_4)

{
  int *piVar1;
  
  piVar1 = FUN_0041510c((int *)&DAT_004150e4,'\x01',param_1,param_3,(undefined4 *)0x0,param_2,
                        *(int *)(*(int *)(param_4 + -4) + 0x18));
  FUN_00412414(*(int **)(*(int *)(param_4 + -4) + 0x30),(int)piVar1);
  return;
}


