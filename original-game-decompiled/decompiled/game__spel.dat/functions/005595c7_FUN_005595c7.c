
/* ==== FUN_005595c7 @ 005595c7 ==== 
 * signature: undefined __thiscall FUN_005595c7(void * this, uint param_1)
 * body: 005595c7-005595f6
 */

void __thiscall FUN_005595c7(void *this,uint param_1)

{
  undefined4 *puVar1;
  void *pvVar2;
  
  *(uint *)((int)this + 0x24) = param_1;
  puVar1 = FUN_00529b50(4,param_1);
  *(undefined4 **)((int)this + 0x28) = puVar1;
  pvVar2 = operator_new(param_1);
  *(void **)((int)this + 0x2c) = pvVar2;
  return;
}


