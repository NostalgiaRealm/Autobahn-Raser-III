
/* ==== FUN_005194e0 @ 005194e0 ==== 
 * signature: undefined __fastcall FUN_005194e0(undefined4 * param_1)
 * body: 005194e0-0051952d
 */

void __fastcall FUN_005194e0(undefined4 *param_1)

{
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_005c45e8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = &PTR_FUN_005cb4ec;
  local_4 = 0;
  if ((undefined4 *)param_1[3] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[3])(1);
  }
  *param_1 = &PTR_FUN_005cb258;
  ExceptionList = local_c;
  return;
}


