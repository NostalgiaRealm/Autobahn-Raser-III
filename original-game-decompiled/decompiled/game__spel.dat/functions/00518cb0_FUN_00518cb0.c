
/* ==== FUN_00518cb0 @ 00518cb0 ==== 
 * signature: undefined4 * __thiscall FUN_00518cb0(void * this, int param_1)
 * body: 00518cb0-00518d51
 */

undefined4 * __thiscall FUN_00518cb0(void *this,int param_1)

{
  void *pvVar1;
  undefined4 *puVar2;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_005c44de;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined4 *)((int)this + 4) = *(undefined4 *)(param_1 + 4);
  local_4 = 0;
  *(undefined ***)this = &PTR_FUN_005cb4dc;
  pvVar1 = operator_new(0x18);
  local_4._0_1_ = 1;
  if (pvVar1 == (void *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = FUN_00518890(pvVar1,*(int *)(param_1 + 8));
  }
  local_4._0_1_ = 0;
  *(undefined4 **)((int)this + 8) = puVar2;
  pvVar1 = operator_new(0x18);
  local_4 = CONCAT31(local_4._1_3_,2);
  if (pvVar1 == (void *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = FUN_0050cbe0(pvVar1,*(int *)(param_1 + 0xc));
  }
  *(undefined4 **)((int)this + 0xc) = puVar2;
  ExceptionList = local_c;
  return this;
}


