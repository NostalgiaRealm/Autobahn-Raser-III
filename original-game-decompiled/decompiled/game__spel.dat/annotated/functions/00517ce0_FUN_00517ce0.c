
/* ==== FUN_00517ce0 @ 00517ce0 ==== 
 * signature: undefined4 * __thiscall FUN_00517ce0(void * this, int param_1)
 * body: 00517ce0-00517d4c
 */

undefined4 * __thiscall FUN_00517ce0(void *this,int param_1)

{
  void *pvVar1;
  undefined4 uVar2;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pvVar1 = ExceptionList;
  pcStack_8 = FUN_005c4288;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined4 *)((int)this + 4) = *(undefined4 *)(param_1 + 4);
  *(undefined ***)this = &PTR_FUN_005cb4b4;
  local_4 = 0;
  if (*(int *)(param_1 + 8) != 0) {
    uVar2 = FUN_00510110(*(int *)(param_1 + 8));
    *(undefined4 *)((int)this + 8) = uVar2;
    ExceptionList = local_c;
    return this;
  }
  *(undefined4 *)((int)this + 8) = 0;
  ExceptionList = pvVar1;
  return this;
}


