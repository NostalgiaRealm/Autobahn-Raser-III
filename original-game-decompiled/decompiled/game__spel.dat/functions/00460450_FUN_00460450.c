
/* ==== FUN_00460450 @ 00460450 ==== 
 * signature: undefined4 * __thiscall FUN_00460450(void * this, undefined4 param_1, undefined4 param_2, undefined4 * param_3, undefined4 * param_4)
 * body: 00460450-00460491
 */

undefined4 * __thiscall
FUN_00460450(void *this,undefined4 param_1,undefined4 param_2,undefined4 *param_3,
            undefined4 *param_4)

{
  FUN_0045e400(this,param_1,param_2,param_3,param_4);
  *(undefined ***)this = &PTR_FUN_005c99d8;
  *(undefined4 *)((int)this + 0x40) = 0x3f800000;
  *(undefined4 *)((int)this + 0x44) = 0x3f800000;
  *(undefined4 *)((int)this + 0x48) = 0x3f800000;
  *(undefined4 *)((int)this + 0x4c) = 0x3f800000;
  *(undefined4 *)((int)this + 0x70) = 0xc1200000;
  return this;
}


