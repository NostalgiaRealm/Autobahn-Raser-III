
/* ==== FUN_004a0be0 @ 004a0be0 ==== 
 * signature: undefined4 * __thiscall FUN_004a0be0(void * this, undefined4 param_1, int param_2, int param_3)
 * body: 004a0be0-004a0c3a
 */

undefined4 * __thiscall FUN_004a0be0(void *this,undefined4 param_1,int param_2,int param_3)

{
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_005bfe28;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_004a1e40(this);
  local_4 = 0;
  FUN_004a0b90((int)this);
  FUN_004a0ca0(this,param_1,param_2,param_3);
  ExceptionList = local_c;
  return this;
}


