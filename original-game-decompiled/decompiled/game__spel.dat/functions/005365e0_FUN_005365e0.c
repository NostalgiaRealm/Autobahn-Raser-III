
/* ==== FUN_005365e0 @ 005365e0 ==== 
 * signature: undefined __thiscall FUN_005365e0(void * this, undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 005365e0-00536613
 */

void __thiscall
FUN_005365e0(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *(undefined4 *)((int)this + 0x10) = param_1;
  *(undefined4 *)((int)this + 0x14) = param_2;
  *(undefined4 *)((int)this + 0x20) = param_3;
  *(undefined4 *)((int)this + 0x24) = param_4;
  *(undefined4 *)((int)this + 0x28) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined ***)this = &PTR_FUN_005cbb24;
  *(undefined4 *)((int)this + 0x2c) = 0;
  return;
}


