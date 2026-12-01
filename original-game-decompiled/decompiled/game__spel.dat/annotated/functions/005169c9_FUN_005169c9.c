
/* ==== FUN_005169c9 @ 005169c9 ==== 
 * signature: undefined __fastcall FUN_005169c9(undefined4 * param_1)
 * body: 005169c9-005169cf
 */

void __fastcall FUN_005169c9(undefined4 *param_1)

{
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  pcStack_8 = FUN_005c4058;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_005cb364;
  uStack_4 = 0;
  if ((undefined4 *)param_1[2] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[2])(1);
  }
  *param_1 = &PTR_FUN_005cb258;
  ExceptionList = pvStack_c;
  return;
}


