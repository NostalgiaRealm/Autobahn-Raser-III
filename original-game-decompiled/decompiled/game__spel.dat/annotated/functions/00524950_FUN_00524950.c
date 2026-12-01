
/* ==== FUN_00524950 @ 00524950 ==== 
 * signature: undefined __thiscall FUN_00524950(void * this, int param_1)
 * body: 00524950-005249c3
 */

void __thiscall FUN_00524950(void *this,int param_1)

{
  if (param_1 == 0) {
    if ((*(uint *)((int)this + 0x80) & 0x300) != 0) {
      if (*(int **)((int)this + 0x9c) != (int *)0x0) {
        (**(code **)(**(int **)((int)this + 0x9c) + 0x10))(1);
      }
      *(undefined4 *)((int)this + 0x9c) = 0;
      *(uint *)((int)this + 0x80) = *(uint *)((int)this + 0x80) & 0xfffffcff;
      FUN_00525390(this,1);
    }
  }
  else if ((*(uint *)((int)this + 0x80) & 0x300) == 0) {
    FUN_005862b0(*(void **)(*(int *)((int)this + 0x18) + 0x10),(uint)this);
    *(uint *)((int)this + 0x80) = *(uint *)((int)this + 0x80) & 0xfffffdff | 0x100;
    return;
  }
  return;
}


