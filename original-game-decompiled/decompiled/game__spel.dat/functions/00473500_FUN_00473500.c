
/* ==== FUN_00473500 @ 00473500 ==== 
 * signature: undefined4 * __thiscall FUN_00473500(void * this, undefined4 * param_1, undefined4 param_2)
 * body: 00473500-0047351f
 */

undefined4 * __thiscall FUN_00473500(void *this,undefined4 *param_1,undefined4 param_2)

{
  FUN_00472e10(this,param_1);
  *(undefined ***)this = &PTR_FUN_005c9afc;
  *(undefined4 *)((int)this + 0x18) = param_2;
  return this;
}


