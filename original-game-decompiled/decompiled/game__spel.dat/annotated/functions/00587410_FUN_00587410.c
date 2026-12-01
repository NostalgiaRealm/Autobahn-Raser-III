
/* ==== FUN_00587410 @ 00587410 ==== 
 * signature: undefined __thiscall FUN_00587410(void * this, short param_1, undefined4 param_2)
 * body: 00587410-00587423
 */

void __thiscall FUN_00587410(void *this,short param_1,undefined4 param_2)

{
  *(undefined4 *)((int)this + 0x10) = param_2;
  *(short *)((int)this + 0x18) = param_1 - (short)this;
  return;
}


