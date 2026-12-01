
/* ==== FUN_0050c8f0 @ 0050c8f0 ==== 
 * signature: undefined __thiscall FUN_0050c8f0(void * this, int * param_1)
 * body: 0050c8f0-0050c920
 */

void __thiscall FUN_0050c8f0(void *this,int *param_1)

{
  undefined4 uVar1;
  
  FUN_0050dad0(this,param_1);
  uVar1 = dso_read_operand(param_1);
  *(undefined4 *)((int)this + 0xc) = uVar1;
  uVar1 = dso_read_operand(param_1);
  *(undefined4 *)((int)this + 8) = uVar1;
  return;
}


