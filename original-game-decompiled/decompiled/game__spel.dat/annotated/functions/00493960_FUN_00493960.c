
/* ==== FUN_00493960 @ 00493960 ==== 
 * signature: undefined __thiscall FUN_00493960(void * this, int param_1)
 * body: 00493960-0049398f
 */

void __thiscall FUN_00493960(void *this,int param_1)

{
  undefined4 uVar1;
  
  if ((param_1 == 0) || (param_1 == 5)) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  FUN_00493930(this,uVar1);
  *(undefined4 *)((int)this + 0x10) = DAT_00756818;
  FUN_00493760((int)this);
  return;
}


