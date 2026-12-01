
/* ==== FUN_0054acc0 @ 0054acc0 ==== 
 * signature: undefined4 * __thiscall FUN_0054acc0(void * this, char * param_1, void * param_2, undefined4 param_3, undefined4 param_4)
 * body: 0054acc0-0054ad75
 */

undefined4 * __thiscall
FUN_0054acc0(void *this,char *param_1,void *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_005c6bb8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_005497e0(this,param_1);
  puVar1 = (undefined4 *)((int)this + 0x28);
  puVar2 = (undefined4 *)((int)this + 0x2c);
  *puVar1 = &PTR_FUN_005cb948;
  local_4 = 0;
  *puVar2 = &PTR_FUN_005cbebc;
  *(undefined4 *)((int)this + 0x34) = param_3;
  *(undefined ***)this = &PTR_FUN_005cbeb4;
  *(undefined4 *)((int)this + 0x38) = param_4;
  *puVar1 = &PTR_FUN_005cbeb0;
  *puVar2 = &PTR_FUN_005cbeac;
  *(void **)((int)this + 0x30) = param_2;
  FUN_00549a50(param_2,-(uint)(this != (void *)0x0) & (uint)puVar2);
  FUN_005499a0(*(void **)((int)this + 0x34),-(uint)(this != (void *)0x0) & (uint)puVar1);
  FUN_005499a0(*(void **)((int)this + 0x38),-(uint)(this != (void *)0x0) & (uint)puVar1);
  FUN_0054ae30((int)puVar1);
  ExceptionList = local_c;
  return this;
}


