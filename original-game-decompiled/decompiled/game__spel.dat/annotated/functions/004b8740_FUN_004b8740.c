
/* ==== FUN_004b8740 @ 004b8740 ==== 
 * signature: undefined __thiscall FUN_004b8740(void * this, undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 004b8740-004b876d
 */

void __thiscall
FUN_004b8740(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *(undefined4 *)((int)this + 0xb8) = param_1;
  *(undefined4 *)((int)this + 0xbc) = param_2;
  *(undefined4 *)((int)this + 0x74) = 1;
  *(undefined4 *)((int)this + 0xc0) = param_3;
  *(undefined4 *)((int)this + 0xc4) = param_4;
  return;
}


