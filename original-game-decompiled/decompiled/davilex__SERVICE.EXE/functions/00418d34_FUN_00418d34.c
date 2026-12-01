
/* ==== FUN_00418d34 @ 00418d34 ==== 
 * signature: undefined __register FUN_00418d34(int * param_1, int param_2)
 * body: 00418d34-00418d72
 */

void FUN_00418d34(int *param_1,int param_2)

{
  (**(code **)(*param_1 + 0x10))(param_1,param_2,1);
  FUN_00419240(param_2,'\0');
  FUN_00418cb8((int)param_1,param_2);
  FUN_00419200(param_2,0);
  (**(code **)(*param_1 + 0x20))(param_1,param_2,*(undefined4 *)(param_2 + 8),0);
  return;
}


