
/* ==== FUN_005421b0 @ 005421b0 ==== 
 * signature: int * __fastcall FUN_005421b0(int * param_1)
 * body: 005421b0-00542241
 */

int * __fastcall FUN_005421b0(int *param_1)

{
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_005c6571;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_0054fe50(param_1);
  local_4 = 0;
  FUN_00542190((int)(param_1 + 0x1c));
  FUN_00542190((int)(param_1 + 0x3e));
  *(undefined1 *)(param_1 + 0x60) = 0;
  *(undefined1 *)((int)param_1 + 0x181) = 1;
  *(undefined1 *)((int)param_1 + 0x182) = 2;
  local_4 = CONCAT31(local_4._1_3_,2);
  *(undefined1 *)((int)param_1 + 0x183) = 0;
  *(undefined1 *)(param_1 + 0x61) = 1;
  *(undefined1 *)((int)param_1 + 0x185) = 2;
  *param_1 = (int)&PTR_FUN_005cbc50;
  param_1[1] = param_1[1] & 0xfffffffc;
  FUN_0054fec0(param_1);
  ExceptionList = local_c;
  return param_1;
}


