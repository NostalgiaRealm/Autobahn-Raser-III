
/* ==== FUN_0053b7d0 @ 0053b7d0 ==== 
 * signature: undefined4 * __thiscall FUN_0053b7d0(void * this, int param_1)
 * body: 0053b7d0-0053b7fd
 */

undefined4 * __thiscall FUN_0053b7d0(void *this,int param_1)

{
  undefined4 *puVar1;
  
  *(undefined ***)this = &PTR_FUN_005cbbf0;
  *(int *)((int)this + 4) = param_1 + -1;
  *(undefined4 *)((int)this + 8) = 0;
  puVar1 = FUN_00529b50(param_1,8);
  *(undefined4 **)((int)this + 0xc) = puVar1;
  return this;
}


