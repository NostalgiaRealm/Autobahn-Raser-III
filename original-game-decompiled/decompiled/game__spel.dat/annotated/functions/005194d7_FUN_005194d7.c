
/* ==== FUN_005194d7 @ 005194d7 ==== 
 * signature: undefined __fastcall FUN_005194d7(undefined4 * param_1)
 * body: 005194d7-005194df
 */

void __fastcall FUN_005194d7(undefined4 *param_1)

{
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  pcStack_8 = FUN_005c45e8;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_005cb4ec;
  uStack_4 = 0;
  if ((undefined4 *)param_1[3] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[3])(1);
  }
  *param_1 = &PTR_FUN_005cb258;
  ExceptionList = pvStack_c;
  return;
}


