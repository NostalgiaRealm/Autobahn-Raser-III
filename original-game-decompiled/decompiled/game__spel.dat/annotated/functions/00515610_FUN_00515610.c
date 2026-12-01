
/* ==== FUN_00515610 @ 00515610 ==== 
 * signature: undefined __thiscall FUN_00515610(void * this, undefined4 param_1, undefined4 param_2, undefined1 param_3)
 * body: 00515610-00515636
 */

void __thiscall FUN_00515610(void *this,undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  *(undefined4 *)((int)this + 8) = param_1;
  *(undefined4 *)((int)this + 4) = 0x10;
  *(undefined4 *)((int)this + 0xc) = param_2;
  *(undefined1 *)((int)this + 0x10) = param_3;
  *(undefined ***)this = &PTR_FUN_005cb3f0;
  return;
}


