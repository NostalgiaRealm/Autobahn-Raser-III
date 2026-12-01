
/* ==== FUN_0054aab0 @ 0054aab0 ==== 
 * signature: undefined4 * __thiscall FUN_0054aab0(void * this, char * param_1, void * param_2, undefined4 param_3, undefined4 param_4)
 * body: 0054aab0-0054ab56
 */

undefined4 * __thiscall
FUN_0054aab0(void *this,char *param_1,void *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_005c6b78;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00549860(this,param_1);
  puVar1 = (undefined4 *)((int)this + 0x20);
  *puVar1 = &PTR_FUN_005cb948;
  *(undefined4 *)((int)this + 0x2c) = param_4;
  local_4 = 0;
  *(undefined ***)this = &PTR_FUN_005cbea4;
  *puVar1 = &PTR_FUN_005cbea0;
  *(void **)((int)this + 0x24) = param_2;
  *(undefined4 *)((int)this + 0x28) = param_3;
  FUN_005499a0(param_2,-(uint)(this != (void *)0x0) & (uint)puVar1);
  FUN_005499a0(*(void **)((int)this + 0x28),-(uint)(this != (void *)0x0) & (uint)puVar1);
  FUN_005499a0(*(void **)((int)this + 0x2c),-(uint)(this != (void *)0x0) & (uint)puVar1);
  FUN_0054ac00((int)puVar1);
  ExceptionList = local_c;
  return this;
}


