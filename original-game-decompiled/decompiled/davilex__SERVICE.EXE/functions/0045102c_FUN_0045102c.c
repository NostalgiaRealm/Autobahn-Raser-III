
/* ==== FUN_0045102c @ 0045102c ==== 
 * signature: undefined __register FUN_0045102c(undefined4 param_1, int param_2, int param_3, int param_4, int param_5, int param_6)
 * body: 0045102c-0045106a
 */

void FUN_0045102c(undefined4 param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  int *piVar1;
  
  piVar1 = *(int **)(*(int *)(param_6 + -4) + 0x114);
  TPen_set_Color((int *)piVar1[4],param_1);
  FUN_0041c670(piVar1,param_2,param_3);
  FUN_0041c610(piVar1,param_5,param_4);
  return;
}


