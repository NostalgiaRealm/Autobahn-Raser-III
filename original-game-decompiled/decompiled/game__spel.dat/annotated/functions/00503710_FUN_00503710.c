
/* ==== FUN_00503710 @ 00503710 ==== 
 * signature: undefined __cdecl FUN_00503710(int * param_1, undefined4 param_2, int param_3)
 * body: 00503710-005037a5
 */

void __cdecl FUN_00503710(int *param_1,int param_2,int param_3)

{
  int *piVar1;
  undefined2 local_30 [18];
  void *local_c;
  code *pcStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_005c2503;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_0050b5a0(local_30,param_1);
  local_4 = 0;
  piVar1 = operator_new(0x2c);
  local_4._0_1_ = 1;
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    param_1 = piVar1;
    FUN_0050b560(piVar1 + 1,local_30);
    *piVar1 = (int)&PTR_FUN_005cab90;
    piVar1[10] = param_2;
  }
  local_4 = (uint)local_4._1_3_ << 8;
  param_1 = piVar1;
  FUN_00503820((void *)(param_3 + 4),*(undefined4 **)(param_3 + 0xc),1,&param_1);
  ExceptionList = local_c;
  return;
}


