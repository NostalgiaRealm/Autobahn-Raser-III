
/* ==== FUN_00499d60 @ 00499d60 ==== 
 * signature: undefined4 * __fastcall FUN_00499d60(undefined4 * param_1)
 * body: 00499d60-00499df4
 */

undefined4 * __fastcall FUN_00499d60(undefined4 *param_1)

{
  void *pvVar1;
  undefined1 local_11;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_005bf7ab;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  param_1[1] = &PTR_FUN_005c9878;
  *(undefined1 *)(param_1 + 2) = local_11;
  pvVar1 = operator_new(0xc);
  *(void **)pvVar1 = pvVar1;
  *(void **)((int)pvVar1 + 4) = pvVar1;
  param_1[3] = pvVar1;
  param_1[4] = 0;
  param_1[1] = &PTR_FUN_005c9868;
  param_1[6] = &PTR_FUN_005c9878;
  local_4 = 0;
  *(undefined1 *)(param_1 + 7) = local_11;
  pvVar1 = operator_new(0xc);
  *(void **)pvVar1 = pvVar1;
  *(void **)((int)pvVar1 + 4) = pvVar1;
  param_1[8] = pvVar1;
  param_1[9] = 0;
  param_1[6] = &PTR_FUN_005c9868;
  *param_1 = 0;
  param_1[5] = 0;
  DAT_0076d5a0 = 0;
  ExceptionList = local_c;
  return param_1;
}


