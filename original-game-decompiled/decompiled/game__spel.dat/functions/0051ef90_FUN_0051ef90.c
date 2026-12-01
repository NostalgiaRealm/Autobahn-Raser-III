
/* ==== FUN_0051ef90 @ 0051ef90 ==== 
 * signature: undefined4 * __fastcall FUN_0051ef90(undefined4 * param_1)
 * body: 0051ef90-0051efdf
 */

undefined4 * __fastcall FUN_0051ef90(undefined4 *param_1)

{
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_005c4f08;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00523ff0(param_1);
  local_4 = 0;
  *param_1 = &PTR_FUN_005cb610;
  FUN_0051f050();
  FUN_0051f060(param_1);
  ExceptionList = local_c;
  return param_1;
}


