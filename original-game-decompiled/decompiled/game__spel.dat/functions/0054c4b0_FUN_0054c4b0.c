
/* ==== FUN_0054c4b0 @ 0054c4b0 ==== 
 * signature: undefined4 * __thiscall FUN_0054c4b0(void * this, undefined4 param_1, int * param_2)
 * body: 0054c4b0-0054c4e6
 */

undefined4 * __thiscall FUN_0054c4b0(void *this,undefined4 param_1,int *param_2)

{
  FUN_0054be00(this,param_1,param_2);
  *(undefined ***)this = &PTR_FUN_005cbf44;
  *(float *)((int)this + 0x98) = *(float *)((int)this + 0x78) * (float)param_2[0xe];
  *(int *)((int)this + 0x9c) = param_2[0xf];
  return this;
}


