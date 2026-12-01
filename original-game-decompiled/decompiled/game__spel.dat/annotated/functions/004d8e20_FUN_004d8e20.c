
/* ==== FUN_004d8e20 @ 004d8e20 ==== 
 * signature: undefined4 * __thiscall FUN_004d8e20(void * this, undefined4 * param_1, undefined4 * param_2)
 * body: 004d8e20-004d8e6b
 */

undefined4 * __thiscall FUN_004d8e20(void *this,undefined4 *param_1,undefined4 *param_2)

{
  FUN_004d8c90(this);
  *(undefined4 *)this = 4;
  *(undefined4 *)((int)this + 0xc) = 3;
  *(undefined4 *)((int)this + 0x10) = *param_1;
  *(undefined4 *)((int)this + 0x14) = param_1[1];
  *(undefined4 *)((int)this + 0x18) = param_1[2];
  *(undefined4 *)((int)this + 0x2c) = *param_2;
  *(undefined4 *)((int)this + 0x30) = param_2[1];
  *(undefined4 *)((int)this + 0x34) = param_2[2];
  *(undefined4 *)((int)this + 0x5c) = 1;
  return this;
}


