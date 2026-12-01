
/* ==== FUN_00518630 @ 00518630 ==== 
 * signature: undefined __fastcall FUN_00518630(undefined4 * param_1)
 * body: 00518630-00518698
 */

void __fastcall FUN_00518630(undefined4 *param_1)

{
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_005c43d8;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_005cb4cc;
  local_4 = 0;
  if ((param_1[2] == 1) && ((undefined4 *)param_1[4] != (undefined4 *)0x0)) {
    (*(code *)**(undefined4 **)param_1[4])(1);
  }
  if ((param_1[2] != 3) && ((undefined4 *)param_1[3] != (undefined4 *)0x0)) {
    (*(code *)**(undefined4 **)param_1[3])(1);
  }
  *param_1 = &PTR_FUN_005cb258;
  ExceptionList = pvStack_c;
  return;
}


