
/* ==== FUN_004f3630 @ 004f3630 ==== 
 * signature: undefined4 * __thiscall FUN_004f3630(void * this, undefined4 param_1)
 * body: 004f3630-004f3699
 */

undefined4 * __thiscall FUN_004f3630(void *this,undefined4 param_1)

{
  undefined8 uVar1;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_005c1018;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined4 *)((int)this + 4) = param_1;
  local_4 = 0;
  *(undefined ***)this = &PTR_FUN_005cc71c;
  FUN_0059b8b0();
  uVar1 = FUN_0059d1b7();
  *(undefined8 *)((int)this + 8) = uVar1;
  FUN_0059b9e0();
  ExceptionList = local_c;
  return this;
}


