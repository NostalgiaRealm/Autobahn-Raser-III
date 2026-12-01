
/* ==== FUN_0050c8b0 @ 0050c8b0 ==== 
 * signature: undefined __thiscall FUN_0050c8b0(void * this, void * param_1)
 * body: 0050c8b0-0050c8e0
 */

void __thiscall FUN_0050c8b0(void *this,void *param_1)

{
  int *piVar1;
  
  FUN_0050dac0(this,param_1);
  piVar1 = (int *)(**(code **)(*(int *)this + 0x14))();
  (**(code **)(*piVar1 + 0x20))(param_1);
  piVar1 = (int *)(**(code **)(*(int *)this + 0x10))();
  (**(code **)(*piVar1 + 0x20))(param_1);
  return;
}


