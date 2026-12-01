
/* ==== FUN_0050d3a0 @ 0050d3a0 ==== 
 * signature: int * __cdecl FUN_0050d3a0(int * param_1)
 * body: 0050d3a0-0050d3f4;0050d412-0050d424
 */

int * __cdecl FUN_0050d3a0(int *param_1)

{
  int *piVar1;
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  pcStack_c = FUN_005c32d0;
  local_10 = ExceptionList;
  if (param_1 != (int *)0x0) {
    local_8 = 0;
    ExceptionList = &local_10;
    piVar1 = (int *)(**(code **)(*param_1 + 4))();
    if (piVar1 != param_1) {
      (**(code **)*param_1)(1);
    }
    ExceptionList = local_10;
    return piVar1;
  }
  return (int *)0x0;
}


