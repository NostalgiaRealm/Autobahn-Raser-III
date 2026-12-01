
/* ==== FUN_00453d60 @ 00453d60 ==== 
 * signature: undefined __register FUN_00453d60(undefined4 param_1, int param_2, int param_3, int param_4, int param_5, int param_6)
 * body: 00453d60-00453d9e
 */

void FUN_00453d60(undefined4 param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  int *piVar1;
  
  piVar1 = *(int **)(*(int *)(param_6 + -4) + 0x120);
  TPen_set_Color((int *)piVar1[4],param_1);
  FUN_0041cce8(piVar1,param_2,param_3);
  FUN_0041cc88(piVar1,param_5,param_4);
  return;
}


