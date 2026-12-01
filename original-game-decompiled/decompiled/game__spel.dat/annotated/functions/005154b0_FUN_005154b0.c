
/* ==== FUN_005154b0 @ 005154b0 ==== 
 * signature: undefined4 * __thiscall FUN_005154b0(void * this, int param_1)
 * body: 005154b0-00515504
 */

undefined4 * __thiscall FUN_005154b0(void *this,int param_1)

{
  undefined4 *puVar1;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_005c3dc8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined4 *)((int)this + 4) = 0x11;
  *(undefined ***)this = &PTR_FUN_005cb3c4;
  local_4 = 0;
  puVar1 = FUN_00519e20(*(int *)(param_1 + 8));
  *(undefined4 **)((int)this + 8) = puVar1;
  ExceptionList = local_c;
  return this;
}


