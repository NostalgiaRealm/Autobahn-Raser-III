
/* ==== FUN_00516c60 @ 00516c60 ==== 
 * signature: undefined4 * __thiscall FUN_00516c60(void * this, int param_1)
 * body: 00516c60-00516cc0
 */

undefined4 * __thiscall FUN_00516c60(void *this,int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_005c4098;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *(undefined4 *)((int)this + 4) = *(undefined4 *)(param_1 + 4);
  *(undefined ***)this = &PTR_FUN_005cb480;
  local_4 = 0;
  puVar1 = FUN_00519e20(*(int *)(param_1 + 8));
  *(undefined4 **)((int)this + 8) = puVar1;
  uVar2 = FUN_00510110(*(int *)(param_1 + 0xc));
  *(undefined4 *)((int)this + 0xc) = uVar2;
  ExceptionList = pvStack_c;
  return this;
}


