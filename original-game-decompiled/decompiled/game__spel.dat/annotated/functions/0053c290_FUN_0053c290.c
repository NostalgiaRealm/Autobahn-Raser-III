
/* ==== FUN_0053c290 @ 0053c290 ==== 
 * signature: undefined4 * __thiscall FUN_0053c290(void * this, int param_1, undefined4 param_2, undefined4 param_3)
 * body: 0053c290-0053c2ba
 */

undefined4 * __thiscall FUN_0053c290(void *this,int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  
  *(int *)((int)this + 4) = param_1;
  *(undefined4 *)this = param_2;
  *(undefined4 *)((int)this + 8) = param_3;
  puVar1 = FUN_00529b50(4,param_1);
  *(undefined4 **)((int)this + 0xc) = puVar1;
  return this;
}


