
/* ==== FUN_004426e0 @ 004426e0 ==== 
 * signature: undefined __thiscall FUN_004426e0(void * this, int param_1, int param_2)
 * body: 004426e0-00442724
 */

void __thiscall FUN_004426e0(void *this,int param_1,int param_2)

{
  if (param_1 == 0) {
    FUN_004424a0(this);
  }
  else {
    FUN_004425e0(this);
  }
  *(int *)((int)this + 0xe0) = param_1;
  *(int *)((int)this + 0xe8) = param_2;
  FUN_00442470(this);
  FUN_00442730(this);
  *(undefined4 *)((int)this + 0xe4) = 1;
  return;
}


