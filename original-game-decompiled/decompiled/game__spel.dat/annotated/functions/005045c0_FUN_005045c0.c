
/* ==== FUN_005045c0 @ 005045c0 ==== 
 * signature: undefined __fastcall FUN_005045c0(undefined4 * param_1)
 * body: 005045c0-0050460e
 */

void __fastcall FUN_005045c0(undefined4 *param_1)

{
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_005c25f8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = &PTR_FUN_005cabf8;
  local_4 = 0;
  param_1[2] = &PTR_FUN_005caa08;
  FUN_004f19f0(param_1 + 2);
  *param_1 = &PTR_FUN_005cac20;
  ExceptionList = local_c;
  return;
}


