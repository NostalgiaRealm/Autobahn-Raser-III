
/* ==== FUN_004f7470 @ 004f7470 ==== 
 * signature: undefined __cdecl FUN_004f7470(void * param_1, int param_2)
 * body: 004f7470-004f74b2
 */

void __cdecl FUN_004f7470(void *param_1,int param_2)

{
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_005c1441;
  local_c = ExceptionList;
  local_4 = 0;
  if (param_1 != (void *)0x0) {
    ExceptionList = &local_c;
    FUN_004f12c0(param_1,param_2);
  }
  ExceptionList = local_c;
  return;
}


