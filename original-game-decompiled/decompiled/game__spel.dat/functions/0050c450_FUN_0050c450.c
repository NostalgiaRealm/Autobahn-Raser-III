
/* ==== FUN_0050c450 @ 0050c450 ==== 
 * signature: undefined __thiscall FUN_0050c450(void * this, int * param_1, int param_2)
 * body: 0050c450-0050c482
 */

void __thiscall FUN_0050c450(void *this,int *param_1,int param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_004f9130(param_1);
  *(undefined4 *)((int)this + 4) = uVar1;
  FUN_00503710(param_1,(int)this + 8,param_2);
  FUN_004fca30(param_1,(int)this + 0xc);
  return;
}


