
/* ==== FUN_004b8540 @ 004b8540 ==== 
 * signature: undefined __thiscall FUN_004b8540(void * this, undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 004b8540-004b857e
 */

void __thiscall FUN_004b8540(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)((int)this + 0x70) = 1;
  *(undefined4 *)((int)this + 0x94) = param_1;
  *(undefined4 *)((int)this + 0x98) = param_2;
  *(undefined4 *)((int)this + 0x9c) = param_3;
  *(undefined4 *)((int)this + 0xac) = *(undefined4 *)((int)this + 0x54);
  *(undefined4 *)((int)this + 0xb0) = *(undefined4 *)((int)this + 0x58);
  *(undefined4 *)((int)this + 0xb4) = *(undefined4 *)((int)this + 0x5c);
  return;
}


