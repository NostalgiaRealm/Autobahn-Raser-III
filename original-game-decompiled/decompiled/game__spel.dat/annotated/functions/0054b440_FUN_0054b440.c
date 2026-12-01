
/* ==== FUN_0054b440 @ 0054b440 ==== 
 * signature: undefined __fastcall FUN_0054b440(undefined4 * param_1)
 * body: 0054b440-0054b490
 */

void __fastcall FUN_0054b440(undefined4 *param_1)

{
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_005c6c18;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = &PTR_FUN_005cbec4;
  local_4 = 0;
  FUN_00539d10((int)param_1,(void *)param_1[0x20]);
  *param_1 = &PTR_FUN_005cb798;
  ExceptionList = local_c;
  return;
}


