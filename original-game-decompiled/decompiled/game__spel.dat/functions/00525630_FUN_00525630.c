
/* ==== FUN_00525630 @ 00525630 ==== 
 * signature: undefined4 * __thiscall FUN_00525630(void * this, undefined4 param_1)
 * body: 00525630-00525656
 */

undefined4 * __thiscall FUN_00525630(void *this,undefined4 param_1)

{
  FUN_005254b0(this,param_1);
  *(undefined ***)this = &PTR_FUN_005cb6cc;
  *(undefined4 *)((int)this + 0x1c) = 0;
  *(undefined4 *)((int)this + 4) = 1;
  return this;
}


