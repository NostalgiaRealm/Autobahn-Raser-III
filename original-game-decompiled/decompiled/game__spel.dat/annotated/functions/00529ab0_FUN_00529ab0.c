
/* ==== FUN_00529ab0 @ 00529ab0 ==== 
 * signature: int * __stdcall FUN_00529ab0(int param_1)
 * body: 00529ab0-00529b25
 */

int * FUN_00529ab0(int param_1)

{
  void *this;
  int *piVar1;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_005c58fb;
  local_c = ExceptionList;
  if ((*(int *)(param_1 + 4) != 0) || (*(int *)(param_1 + 0xf4) != 0)) {
    ExceptionList = &local_c;
    this = operator_new(400);
    local_4 = 0;
    if (this != (void *)0x0) {
      piVar1 = FUN_00542270(this,param_1);
      ExceptionList = local_c;
      return piVar1;
    }
  }
  ExceptionList = local_c;
  return (int *)0x0;
}


