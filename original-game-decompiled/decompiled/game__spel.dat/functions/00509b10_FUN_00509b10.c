
/* ==== FUN_00509b10 @ 00509b10 ==== 
 * signature: undefined __thiscall FUN_00509b10(void * this, undefined4 param_1, undefined4 param_2)
 * body: 00509b10-00509b2f
 */

void __thiscall FUN_00509b10(void *this,undefined4 param_1,undefined4 param_2)

{
  *(undefined4 *)((int)this + 0x10) = param_1;
  *(undefined ***)this = &PTR_FUN_005c9b50;
  *(undefined4 *)((int)this + 8) = 1;
  *(undefined4 *)((int)this + 0x14) = param_2;
  return;
}


