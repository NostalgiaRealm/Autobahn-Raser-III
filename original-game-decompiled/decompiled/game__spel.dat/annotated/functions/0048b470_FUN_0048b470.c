
/* ==== FUN_0048b470 @ 0048b470 ==== 
 * signature: undefined __thiscall FUN_0048b470(void * this, int * param_1)
 * body: 0048b470-0048b4c6
 */

void __thiscall FUN_0048b470(void *this,int *param_1)

{
  if (*(int **)((int)this + 0x274) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x274) + 0x20))(0);
  }
  *(undefined4 *)((int)this + 0x278) = 0xffffffff;
  *(int **)((int)this + 0x274) = param_1;
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 0x20))(1);
    FUN_0048b100(*(int *)((int)this + 0x27c));
    *(int *)((int)this + 0x278) = *(int *)((int)this + 0x260) + 6000;
  }
  return;
}


