
/* ==== FUN_0050fe60 @ 0050fe60 ==== 
 * signature: undefined4 * __thiscall FUN_0050fe60(void * this, undefined4 param_1)
 * body: 0050fe60-0050fef4
 */

undefined4 * __thiscall FUN_0050fe60(void *this,undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 local_18;
  void *pvStack_14;
  void *pvStack_10;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_005c366b;
  pvStack_c = ExceptionList;
  local_18 = 0;
  ExceptionList = &pvStack_c;
  (**(code **)(*(int *)this + 0x20))(param_1);
  puVar2 = operator_new(0xc);
  pcStack_8 = (code *)0x0;
  if (puVar2 != (undefined4 *)0x0) {
    iVar3 = (**(code **)(*(int *)this + 0x1c))(&local_18);
    uVar1 = *(undefined4 *)(iVar3 + 4);
    puVar2[1] = 1;
    puVar2[2] = uVar1;
    *puVar2 = &PTR_FUN_005cb228;
    ExceptionList = pvStack_14;
    return puVar2;
  }
  ExceptionList = pvStack_10;
  return (undefined4 *)0x0;
}


