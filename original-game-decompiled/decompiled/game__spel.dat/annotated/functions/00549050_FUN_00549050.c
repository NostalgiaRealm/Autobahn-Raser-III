
/* ==== FUN_00549050 @ 00549050 ==== 
 * signature: undefined __thiscall FUN_00549050(void * this, uint param_1)
 * body: 00549050-005490cf
 */

void __thiscall FUN_00549050(void *this,uint param_1)

{
  void *pvVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = FUN_0053b650(*(char **)(param_1 + 4));
  if (iVar2 == 0) {
    FUN_005aa490((byte *)s_insert_active_float__tried_to_in_00612b80);
    return;
  }
  pvVar1 = *(void **)((int)this + 8);
  uVar3 = FUN_00548d50(param_1);
  uVar3 = FUN_0053bba0(pvVar1,param_1,uVar3);
  if (uVar3 != 0) {
    FUN_005aa490((byte *)s_insert_active_float__name___s__a_00612b40);
    return;
  }
  pvVar1 = *(void **)((int)this + 8);
  uVar3 = FUN_00548d50(param_1);
  FUN_0053b9e0(pvVar1,param_1,uVar3);
  *(void **)(param_1 + 0x14) = this;
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}


