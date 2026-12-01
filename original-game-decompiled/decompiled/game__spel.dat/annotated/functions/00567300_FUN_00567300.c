
/* ==== FUN_00567300 @ 00567300 ==== 
 * signature: undefined __thiscall FUN_00567300(void * this, undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 00567300-0056732b
 */

void __thiscall FUN_00567300(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 8) = param_1;
  *(undefined4 *)((int)this + 0xc) = param_2;
  *(undefined4 *)((int)this + 0x10) = param_3;
  return;
}


