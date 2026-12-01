
/* ==== FUN_0053c4b0 @ 0053c4b0 ==== 
 * signature: int * __thiscall FUN_0053c4b0(void * this, int param_1, int param_2)
 * body: 0053c4b0-0053c4d3
 */

int * __thiscall FUN_0053c4b0(void *this,int param_1,int param_2)

{
  undefined4 *puVar1;
  
  *(int *)this = param_1;
  *(int *)((int)this + 4) = param_2;
  puVar1 = FUN_00529b50(4,param_1);
  *(undefined4 **)((int)this + 8) = puVar1;
  return this;
}


