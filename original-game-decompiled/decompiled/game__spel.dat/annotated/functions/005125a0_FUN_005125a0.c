
/* ==== FUN_005125a0 @ 005125a0 ==== 
 * signature: undefined __cdecl FUN_005125a0(void * param_1, undefined1 * param_2)
 * body: 005125a0-005125e2
 */

void __cdecl FUN_005125a0(void *param_1,undefined1 *param_2)

{
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_005c3a21;
  local_c = ExceptionList;
  local_4 = 0;
  if (param_1 != (void *)0x0) {
    ExceptionList = &local_c;
    FUN_00511b00(param_1,param_2);
  }
  ExceptionList = local_c;
  return;
}


