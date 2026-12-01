
/* ==== FUN_0051b180 @ 0051b180 ==== 
 * signature: undefined __thiscall FUN_0051b180(void * this, undefined4 param_1, undefined4 param_2)
 * body: 0051b180-0051b1c0
 */

void __thiscall FUN_0051b180(void *this,undefined4 param_1,undefined4 param_2)

{
  *(undefined4 *)((int)this + 100) = param_2;
  *(undefined4 *)((int)this + 0x68) = param_1;
  FUN_0051cdd0(this,(int)this + 0x14);
  FUN_0051cdd0(this,(int)this + 0x28);
  FUN_0051cdd0(this,(int)this + 0x3c);
  FUN_0051c6d0(this);
  *(undefined1 *)((int)this + 0x60) = 1;
  return;
}


