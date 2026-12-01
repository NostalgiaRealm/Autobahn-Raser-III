
/* ==== FUN_00516ae0 @ 00516ae0 ==== 
 * signature: undefined4 * __thiscall FUN_00516ae0(void * this, int param_1)
 * body: 00516ae0-00516b00
 */

undefined4 * __thiscall FUN_00516ae0(void *this,int param_1)

{
  FUN_00516c60(this,param_1);
  *(undefined ***)this = &PTR_FUN_005cb474;
  *(undefined4 *)((int)this + 0x10) = *(undefined4 *)(param_1 + 0x10);
  return this;
}


