
/* ==== FUN_004f9b90 @ 004f9b90 ==== 
 * signature: undefined4 * __thiscall FUN_004f9b90(void * this, undefined4 param_1)
 * body: 004f9b90-004f9bee
 */

undefined4 * __thiscall FUN_004f9b90(void *this,undefined4 param_1)

{
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_005c17d8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined4 *)((int)this + 4) = param_1;
  local_4 = 0;
  *(undefined ***)this = &PTR_FUN_005cc758;
  FUN_0059b8b0();
  FUN_0059b9e0();
  ExceptionList = local_c;
  return this;
}


