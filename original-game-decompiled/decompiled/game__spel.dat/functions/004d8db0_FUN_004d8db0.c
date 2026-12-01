
/* ==== FUN_004d8db0 @ 004d8db0 ==== 
 * signature: undefined4 * __thiscall FUN_004d8db0(void * this, undefined4 * param_1, undefined4 * param_2, undefined4 * param_3, undefined4 param_4, undefined4 param_5)
 * body: 004d8db0-004d8e1e
 */

undefined4 * __thiscall
FUN_004d8db0(void *this,undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,
            undefined4 param_4,undefined4 param_5)

{
  FUN_004d8c90(this);
  *(undefined4 *)this = 2;
  *(undefined4 *)((int)this + 0xc) = 2;
  *(undefined4 *)((int)this + 0x10) = *param_1;
  *(undefined4 *)((int)this + 0x14) = param_1[1];
  *(undefined4 *)((int)this + 0x18) = param_1[2];
  *(undefined4 *)((int)this + 0x20) = *param_2;
  *(undefined4 *)((int)this + 0x24) = param_2[1];
  *(undefined4 *)((int)this + 0x28) = param_2[2];
  *(undefined4 *)((int)this + 0x2c) = *param_3;
  *(undefined4 *)((int)this + 0x30) = param_3[1];
  *(undefined4 *)((int)this + 0x34) = param_3[2];
  *(undefined4 *)((int)this + 0x4c) = param_4;
  *(undefined4 *)((int)this + 0x50) = param_5;
  *(undefined4 *)((int)this + 0x5c) = 1;
  return this;
}


