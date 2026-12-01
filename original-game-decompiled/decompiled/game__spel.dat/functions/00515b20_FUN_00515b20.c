
/* ==== FUN_00515b20 @ 00515b20 ==== 
 * signature: undefined __thiscall FUN_00515b20(void * this, undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 00515b20-00515b46
 */

void __thiscall FUN_00515b20(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)((int)this + 0xc) = param_2;
  *(undefined4 *)((int)this + 4) = 0xd;
  *(undefined ***)this = &PTR_FUN_005cb448;
  *(undefined4 *)((int)this + 0x10) = param_3;
  *(undefined4 *)((int)this + 8) = param_1;
  return;
}


