
/* ==== FUN_0050e800 @ 0050e800 ==== 
 * signature: undefined __thiscall FUN_0050e800(void * this, int * param_1)
 * body: 0050e800-0050e830
 */

void __thiscall FUN_0050e800(void *this,int *param_1)

{
  undefined4 uVar1;
  
  FUN_0050c8f0(this,param_1);
  uVar1 = FUN_004f9130(param_1);
  *(undefined4 *)((int)this + 0x10) = uVar1;
  uVar1 = dso_read_operand(param_1);
  *(undefined4 *)((int)this + 0x14) = uVar1;
  return;
}


