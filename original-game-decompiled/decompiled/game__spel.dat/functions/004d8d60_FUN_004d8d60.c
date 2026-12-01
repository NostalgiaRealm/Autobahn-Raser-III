
/* ==== FUN_004d8d60 @ 004d8d60 ==== 
 * signature: undefined4 * __thiscall FUN_004d8d60(void * this, undefined4 * param_1, undefined4 * param_2)
 * body: 004d8d60-004d8da4
 */

undefined4 * __thiscall FUN_004d8d60(void *this,undefined4 *param_1,undefined4 *param_2)

{
  FUN_004d8c90(this);
  *(undefined4 *)this = 1;
  *(undefined4 *)((int)this + 0xc) = 1;
  *(undefined4 *)((int)this + 0x10) = *param_1;
  *(undefined4 *)((int)this + 0x14) = param_1[1];
  *(undefined4 *)((int)this + 0x18) = param_1[2];
  *(undefined4 *)((int)this + 0x20) = *param_2;
  *(undefined4 *)((int)this + 0x24) = param_2[1];
  *(undefined4 *)((int)this + 0x28) = param_2[2];
  *(undefined4 *)((int)this + 0x5c) = 1;
  return this;
}


