
/* ==== FUN_00542130 @ 00542130 ==== 
 * signature: undefined __thiscall FUN_00542130(void * this, undefined4 param_1, undefined4 param_2)
 * body: 00542130-0054218e
 */

void __thiscall FUN_00542130(void *this,undefined4 param_1,undefined4 param_2)

{
  undefined1 local_38 [44];
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_005c6538;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00541ed0(local_38,this,param_1,param_2);
  local_4 = 0;
  FUN_005420d0((int)local_38);
  local_4 = 0xffffffff;
  FUN_00541f10(local_38);
  ExceptionList = local_c;
  return;
}


