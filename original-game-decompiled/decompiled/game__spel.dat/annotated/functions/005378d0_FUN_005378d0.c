
/* ==== FUN_005378d0 @ 005378d0 ==== 
 * signature: int * __thiscall FUN_005378d0(void * this, int param_1)
 * body: 005378d0-005378f6
 */

int * __thiscall FUN_005378d0(void *this,int param_1)

{
  undefined4 *puVar1;
  
  *(int *)this = param_1;
  puVar1 = FUN_00529b50(0xd0,param_1);
  *(undefined4 **)((int)this + 8) = puVar1;
  *(undefined4 *)((int)this + 4) = 0;
  return this;
}


