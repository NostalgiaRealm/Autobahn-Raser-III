
/* ==== FUN_00508fa0 @ 00508fa0 ==== 
 * signature: undefined __thiscall FUN_00508fa0(void * this, int param_1, int param_2)
 * body: 00508fa0-00508fde
 */

void __thiscall FUN_00508fa0(void *this,int param_1,int param_2)

{
  char cVar1;
  
  cVar1 = (**(code **)(*(int *)this + 0x44))();
  if (cVar1 != '\0') {
    FUN_004ff460(*(int *)(param_1 + 0xc) + *(int *)((int)this + 0x2c),param_2);
    return;
  }
  FUN_004ff460(*(undefined4 *)((int)this + 0x2c),param_2);
  return;
}


