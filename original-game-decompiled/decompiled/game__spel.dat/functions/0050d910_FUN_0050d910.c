
/* ==== FUN_0050d910 @ 0050d910 ==== 
 * signature: undefined __fastcall FUN_0050d910(undefined4 * param_1)
 * body: 0050d910-0050d96a
 */

void __fastcall FUN_0050d910(undefined4 *param_1)

{
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_005c33d8;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_005cac48;
  local_4 = 0;
  if ((undefined4 *)param_1[2] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[2])(1);
  }
  if ((undefined4 *)param_1[3] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[3])(1);
  }
  *param_1 = &PTR_FUN_005cacac;
  ExceptionList = pvStack_c;
  return;
}


