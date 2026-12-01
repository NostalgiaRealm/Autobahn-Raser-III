
/* ==== FUN_005213a0 @ 005213a0 ==== 
 * signature: undefined4 * __fastcall FUN_005213a0(undefined4 * param_1)
 * body: 005213a0-005213ec
 */

undefined4 * __fastcall FUN_005213a0(undefined4 *param_1)

{
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_005c5258;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00523ff0(param_1);
  local_4 = 0;
  *param_1 = &PTR_FUN_005cb650;
  param_1[0x55] = 0;
  FUN_00521470(param_1);
  ExceptionList = local_c;
  return param_1;
}


