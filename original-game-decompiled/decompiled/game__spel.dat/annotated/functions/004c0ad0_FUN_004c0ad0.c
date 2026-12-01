
/* ==== FUN_004c0ad0 @ 004c0ad0 ==== 
 * signature: undefined __thiscall FUN_004c0ad0(void * this, int param_1)
 * body: 004c0ad0-004c0b1f
 */

void __thiscall FUN_004c0ad0(void *this,int param_1)

{
  if (param_1 == 0) {
    if (*(int *)((int)this + 0x2d1) != 0) {
      *(undefined4 *)((int)this + 0x2d1) = 0;
      (**(code **)(**(int **)((int)this + 0x25c) + 0x5c))(*(int **)((int)this + 0x25c),0x1b,0);
    }
  }
  else if (*(int *)((int)this + 0x2d1) == 0) {
    *(undefined4 *)((int)this + 0x2d1) = 1;
    (**(code **)(**(int **)((int)this + 0x25c) + 0x5c))(*(int **)((int)this + 0x25c),0x1b,1);
    return;
  }
  return;
}


