
/* ==== FUN_00515510 @ 00515510 ==== 
 * signature: undefined __fastcall FUN_00515510(undefined4 * param_1)
 * body: 00515510-0051555d
 */

void __fastcall FUN_00515510(undefined4 *param_1)

{
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_005c3de8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = &PTR_FUN_005cb3c4;
  local_4 = 0;
  if ((undefined4 *)param_1[2] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[2])(1);
  }
  *param_1 = &PTR_FUN_005cb258;
  ExceptionList = local_c;
  return;
}


