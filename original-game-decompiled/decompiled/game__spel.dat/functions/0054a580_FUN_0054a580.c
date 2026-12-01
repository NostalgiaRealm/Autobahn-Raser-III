
/* ==== FUN_0054a580 @ 0054a580 ==== 
 * signature: undefined4 * __thiscall FUN_0054a580(void * this, char * param_1, void * param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * body: 0054a580-0054a61c
 */

undefined4 * __thiscall
FUN_0054a580(void *this,char *param_1,void *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 *puVar1;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_005c6ab8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_005497e0(this,param_1);
  puVar1 = (undefined4 *)((int)this + 0x28);
  *puVar1 = &PTR_FUN_005cb948;
  *(undefined4 *)((int)this + 0x38) = param_4;
  *(undefined4 *)((int)this + 0x30) = param_3;
  local_4 = 0;
  *(undefined ***)this = &PTR_FUN_005cbe80;
  *puVar1 = &PTR_FUN_005cbe7c;
  *(void **)((int)this + 0x2c) = param_2;
  *(undefined4 *)((int)this + 0x3c) = param_5;
  FUN_005499a0(param_2,-(uint)(this != (void *)0x0) & (uint)puVar1);
  FUN_005499a0(*(void **)((int)this + 0x30),-(uint)(this != (void *)0x0) & (uint)puVar1);
  FUN_0054a6b0((int)puVar1);
  ExceptionList = local_c;
  return this;
}


