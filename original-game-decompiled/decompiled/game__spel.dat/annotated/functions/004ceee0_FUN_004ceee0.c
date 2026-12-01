
/* ==== FUN_004ceee0 @ 004ceee0 ==== 
 * signature: undefined4 __thiscall FUN_004ceee0(void * this, int param_1)
 * body: 004ceee0-004cef0b
 */

undefined4 __thiscall FUN_004ceee0(void *this,int param_1)

{
  void *pvVar1;
  
  FUN_004cef90((int)this);
  pvVar1 = operator_new(param_1 * 2);
  *(int *)((int)this + 0x94) = param_1;
  *(void **)((int)this + 0x90) = pvVar1;
  return 0;
}


