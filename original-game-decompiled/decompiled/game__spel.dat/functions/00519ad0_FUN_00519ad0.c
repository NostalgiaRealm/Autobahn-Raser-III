
/* ==== FUN_00519ad0 @ 00519ad0 ==== 
 * signature: undefined __fastcall FUN_00519ad0(undefined4 * param_1)
 * body: 00519ad0-00519b57
 */

void __fastcall FUN_00519ad0(undefined4 *param_1)

{
  void *pvStack_c;
  code *pcStack_8;
  uint local_4;
  
  pcStack_8 = FUN_005c4663;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_005cb4f8;
  local_4 = 1;
  if ((undefined4 *)param_1[2] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[2])(1);
  }
  if ((undefined4 *)param_1[3] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[3])(1);
  }
  if ((undefined4 *)param_1[4] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[4])(1);
  }
  if ((undefined4 *)param_1[0xc] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0xc])(1);
  }
  local_4 = local_4 & 0xffffff00;
  param_1[6] = &PTR_FUN_005caa08;
  FUN_004f19f0(param_1 + 6);
  *param_1 = &PTR_FUN_005cb258;
  ExceptionList = pvStack_c;
  return;
}


