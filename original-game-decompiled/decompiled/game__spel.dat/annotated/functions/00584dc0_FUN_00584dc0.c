
/* ==== FUN_00584dc0 @ 00584dc0 ==== 
 * signature: undefined4 * __thiscall FUN_00584dc0(void * this, int param_1, undefined4 param_2)
 * body: 00584dc0-00584df1
 */

undefined4 * __thiscall FUN_00584dc0(void *this,int param_1,undefined4 param_2)

{
  FUN_00584d20(this,param_2);
  *(undefined ***)this = &PTR_FUN_005cc294;
  *(undefined4 *)((int)this + 0x78) = 0;
  *(int *)(param_1 + 0x78) = *(int *)(param_1 + 0x78) + 1;
  *(int *)(param_1 + 0x7c) = *(int *)(param_1 + 0x7c) + 1;
  return this;
}


