
/* ==== FUN_005360b0 @ 005360b0 ==== 
 * signature: undefined4 * __fastcall FUN_005360b0(undefined4 * param_1)
 * body: 005360b0-00536118
 */

undefined4 * __fastcall FUN_005360b0(undefined4 *param_1)

{
  void *this;
  undefined4 *puVar1;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_005c6263;
  local_c = ExceptionList;
  local_4 = 0;
  ExceptionList = &local_c;
  *param_1 = &PTR_FUN_005cbadc;
  this = operator_new(0x10);
  local_4 = CONCAT31(local_4._1_3_,1);
  if (this == (void *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = FUN_00535ee0(this,0x400);
  }
  param_1[1] = puVar1;
  ExceptionList = local_c;
  return param_1;
}


