
/* ==== FUN_00506350 @ 00506350 ==== 
 * signature: undefined __fastcall FUN_00506350(undefined4 * param_1)
 * body: 00506350-0050639d
 */

void __fastcall FUN_00506350(undefined4 *param_1)

{
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_005c2758;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = &PTR_FUN_005cad24;
  local_4 = 0;
  if ((undefined4 *)param_1[4] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[4])(1);
  }
  *param_1 = &PTR_FUN_005cacac;
  ExceptionList = local_c;
  return;
}


