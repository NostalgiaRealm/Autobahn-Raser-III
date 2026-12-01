
/* ==== FUN_00508004 @ 00508004 ==== 
 * signature: undefined __register FUN_00508004(int param_1, int * param_2)
 * body: 00508004-0050803b
 */

void FUN_00508004(int param_1,int *param_2)

{
  (**(code **)(*param_2 + 4))(param_2,param_1 + 4,4);
  (**(code **)(*param_2 + 4))(param_2,param_1 + 8,4);
  (**(code **)(*param_2 + 4))(param_2,param_1 + 0xc,4);
  return;
}


