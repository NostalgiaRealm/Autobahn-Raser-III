
/* ==== FUN_00534bb0 @ 00534bb0 ==== 
 * signature: undefined4 * __thiscall FUN_00534bb0(void * this, undefined4 param_1, undefined4 * param_2)
 * body: 00534bb0-00534bda
 */

undefined4 * __thiscall FUN_00534bb0(void *this,undefined4 param_1,undefined4 *param_2)

{
  FUN_005331e0(this,param_1,param_2);
  *(undefined ***)this = &PTR_FUN_005cb9f8;
  *(undefined4 *)((int)this + 0xd4) = param_2[5];
  return this;
}


