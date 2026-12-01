
/* ==== FUN_005036b0 @ 005036b0 ==== 
 * signature: undefined __cdecl FUN_005036b0(void * param_1, int * param_2)
 * body: 005036b0-005036fa
 */

void __cdecl FUN_005036b0(void *param_1,int *param_2)

{
  undefined1 local_30 [36];
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_005c24d8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_0050b500(local_30,param_2);
  local_4 = 0;
  FUN_0050b650(local_30,param_1);
  ExceptionList = local_c;
  return;
}


