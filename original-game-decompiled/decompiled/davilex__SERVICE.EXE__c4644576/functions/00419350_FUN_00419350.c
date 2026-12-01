
/* ==== FUN_00419350 @ 00419350 ==== 
 * signature: undefined __register FUN_00419350(int * param_1, int param_2)
 * body: 00419350-00419385
 */

void FUN_00419350(int *param_1,int param_2)

{
  (**(code **)(*param_1 + 0x20))(param_1,param_2,*(undefined4 *)(param_2 + 8),0);
  (**(code **)(*param_1 + 0x10))(param_1,param_2,1);
  FUN_00419814(param_2,'\0');
  FUN_004192d0((int)param_1,param_2);
  return;
}


