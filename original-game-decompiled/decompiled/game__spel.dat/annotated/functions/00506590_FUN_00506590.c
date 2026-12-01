
/* ==== FUN_00506590 @ 00506590 ==== 
 * signature: undefined __fastcall FUN_00506590(undefined4 * param_1)
 * body: 00506590-005065f8
 */

void __fastcall FUN_00506590(undefined4 *param_1)

{
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_005c27c0;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_005cace8;
  local_4 = 0;
  if ((undefined4 *)param_1[6] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[6])(1);
  }
  *param_1 = &PTR_FUN_005cad24;
  local_4 = 1;
  if ((undefined4 *)param_1[4] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[4])(1);
  }
  *param_1 = &PTR_FUN_005cacac;
  ExceptionList = pvStack_c;
  return;
}


