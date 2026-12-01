
/* ==== FUN_00533d50 @ 00533d50 ==== 
 * signature: undefined4 * __thiscall FUN_00533d50(void * this, undefined4 param_1, int * param_2)
 * body: 00533d50-00533e52
 */

undefined4 * __thiscall FUN_00533d50(void *this,undefined4 param_1,int *param_2)

{
  undefined4 *puVar1;
  void *this_00;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_005c60f8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00533c60(this,param_1,param_2);
  puVar1 = (undefined4 *)((int)this + 0xa0);
  local_4 = 0;
  *puVar1 = &PTR_FUN_005cb948;
  *(undefined ***)this = &PTR_FUN_005cb994;
  *puVar1 = &PTR_FUN_005cb990;
  this_00 = (void *)param_2[6];
  *(void **)((int)this + 0xa4) = this_00;
  *(int *)((int)this + 0xa8) = param_2[7];
  *(int *)((int)this + 0xac) = param_2[8];
  if (this_00 != (void *)0x0) {
    FUN_005499a0(this_00,-(uint)(this != (void *)0x0) & (uint)puVar1);
    FUN_00533e80(this,*(double *)(*(int *)((int)this + 0xa4) + 0x20));
  }
  if (*(void **)((int)this + 0xa8) != (void *)0x0) {
    FUN_005499a0(*(void **)((int)this + 0xa8),-(uint)(this != (void *)0x0) & (uint)puVar1);
    FUN_00533ea0(this,*(double *)(*(int *)((int)this + 0xa8) + 0x20));
  }
  if (*(void **)((int)this + 0xac) != (void *)0x0) {
    FUN_005499a0(*(void **)((int)this + 0xac),-(uint)(this != (void *)0x0) & (uint)puVar1);
    FUN_00533ec0(this,*(double *)(*(int *)((int)this + 0xac) + 0x20));
  }
  ExceptionList = local_c;
  return this;
}


