
/* ==== FUN_005159a0 @ 005159a0 ==== 
 * signature: undefined4 * __thiscall FUN_005159a0(void * this, int param_1)
 * body: 005159a0-005159fb
 */

undefined4 * __thiscall FUN_005159a0(void *this,int param_1)

{
  undefined4 uVar1;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_005c3e68;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *(undefined4 *)((int)this + 4) = *(undefined4 *)(param_1 + 4);
  *(undefined ***)this = &PTR_FUN_005cb41c;
  local_4 = 0;
  uVar1 = FUN_00510110(*(int *)(param_1 + 0xc));
  *(undefined4 *)((int)this + 0xc) = uVar1;
  *(undefined4 *)((int)this + 8) = *(undefined4 *)(param_1 + 8);
  ExceptionList = pvStack_c;
  return this;
}


