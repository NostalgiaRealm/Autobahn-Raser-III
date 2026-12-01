
/* ==== FUN_00517d70 @ 00517d70 ==== 
 * signature: undefined __fastcall FUN_00517d70(undefined4 * param_1)
 * body: 00517d70-00517dbd
 */

void __fastcall FUN_00517d70(undefined4 *param_1)

{
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_005c42a8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = &PTR_FUN_005cb4b4;
  local_4 = 0;
  if ((undefined4 *)param_1[2] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[2])(1);
  }
  *param_1 = &PTR_FUN_005cb258;
  ExceptionList = local_c;
  return;
}


