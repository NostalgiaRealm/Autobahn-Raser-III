
/* ==== FUN_00549d00 @ 00549d00 ==== 
 * signature: undefined4 * __thiscall FUN_00549d00(void * this, char * param_1, void * param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7, undefined4 param_8, undefined4 param_9, undefined4 param_10)
 * body: 00549d00-00549dae
 */

undefined4 * __thiscall
FUN_00549d00(void *this,char *param_1,void *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9,undefined4 param_10)

{
  undefined4 *puVar1;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_005c6978;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_005497e0(this,param_1);
  puVar1 = (undefined4 *)((int)this + 0x28);
  local_4 = 0;
  *puVar1 = &PTR_FUN_005cb948;
  *(undefined ***)this = &PTR_FUN_005cbe44;
  *puVar1 = &PTR_FUN_005cbe40;
  *(void **)((int)this + 0x2c) = param_2;
  FUN_005499a0(param_2,-(uint)(this != (void *)0x0) & (uint)puVar1);
  *(undefined4 *)((int)this + 0x30) = param_3;
  *(undefined4 *)((int)this + 0x34) = param_4;
  *(undefined4 *)((int)this + 0x38) = param_5;
  *(undefined4 *)((int)this + 0x3c) = param_6;
  *(undefined4 *)((int)this + 0x40) = param_7;
  *(undefined4 *)((int)this + 0x48) = param_9;
  *(undefined4 *)((int)this + 0x44) = param_8;
  *(undefined4 *)((int)this + 0x4c) = param_10;
  FUN_00549e30((int)puVar1);
  ExceptionList = local_c;
  return this;
}


