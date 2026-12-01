
/* ==== FUN_005171f0 @ 005171f0 ==== 
 * signature: undefined __fastcall FUN_005171f0(undefined4 * param_1)
 * body: 005171f0-0051724a
 */

void __fastcall FUN_005171f0(undefined4 *param_1)

{
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_005c4158;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_005cb498;
  local_4 = 0;
  if ((undefined4 *)param_1[2] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[2])(1);
  }
  if ((undefined4 *)param_1[3] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[3])(1);
  }
  *param_1 = &PTR_FUN_005cb258;
  ExceptionList = pvStack_c;
  return;
}


