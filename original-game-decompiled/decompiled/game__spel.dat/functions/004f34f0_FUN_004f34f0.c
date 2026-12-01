
/* ==== FUN_004f34f0 @ 004f34f0 ==== 
 * signature: int * __thiscall FUN_004f34f0(void * this, int * param_1)
 * body: 004f34f0-004f3505
 */

int * __thiscall FUN_004f34f0(void *this,int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  *(int *)this = iVar1;
  FUN_004f34e0(iVar1);
  return this;
}


