
/* ==== FUN_004737d0 @ 004737d0 ==== 
 * signature: undefined4 * __fastcall FUN_004737d0(undefined4 * param_1)
 * body: 004737d0-0047385f
 */

undefined4 * __fastcall FUN_004737d0(undefined4 *param_1)

{
  void *pvVar1;
  undefined1 local_11;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_005bc748;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = &PTR_FUN_005c9b38;
  *(undefined1 *)(param_1 + 1) = local_11;
  pvVar1 = operator_new(0xc);
  *(void **)pvVar1 = pvVar1;
  *(void **)((int)pvVar1 + 4) = pvVar1;
  param_1[2] = pvVar1;
  param_1[3] = 0;
  *param_1 = &PTR_FUN_005c9b28;
  param_1[4] = &PTR_FUN_005c9b18;
  local_4 = 0;
  *(undefined1 *)(param_1 + 5) = local_11;
  pvVar1 = operator_new(0xc);
  *(void **)pvVar1 = pvVar1;
  *(void **)((int)pvVar1 + 4) = pvVar1;
  param_1[6] = pvVar1;
  param_1[7] = 0;
  param_1[4] = &PTR_FUN_005c9b08;
  ExceptionList = local_c;
  return param_1;
}


