
/* ==== FUN_0052c620 @ 0052c620 ==== 
 * signature: undefined4 * __stdcall FUN_0052c620(int param_1, undefined4 * param_2)
 * body: 0052c620-0052c687
 */

undefined4 * FUN_0052c620(int param_1,undefined4 *param_2)

{
  void *this;
  undefined4 *puVar1;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_005c5c7b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  this = operator_new(0x88);
  local_4 = 0;
  if (this != (void *)0x0) {
    puVar1 = FUN_0054b020(this,param_1,param_2);
    ExceptionList = local_c;
    return puVar1;
  }
  ExceptionList = local_c;
  return (undefined4 *)0x0;
}


