
/* ==== FUN_0052dbb0 @ 0052dbb0 ==== 
 * signature: undefined __thiscall FUN_0052dbb0(void * this, undefined4 param_1, uint param_2)
 * body: 0052dbb0-0052dbcc
 */

void __thiscall FUN_0052dbb0(void *this,undefined4 param_1,uint param_2)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_0053c070((void *)((int)this + 4),param_2);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x18))(1);
  }
  return;
}


