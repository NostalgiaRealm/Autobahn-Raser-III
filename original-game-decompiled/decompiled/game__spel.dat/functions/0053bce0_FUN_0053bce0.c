
/* ==== FUN_0053bce0 @ 0053bce0 ==== 
 * signature: int * __thiscall FUN_0053bce0(void * this, int param_1)
 * body: 0053bce0-0053bd0a
 */

int * __thiscall FUN_0053bce0(void *this,int param_1)

{
  undefined4 *puVar1;
  
  *(int *)((int)this + 4) = param_1 + -1;
  *(int *)this = param_1;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  puVar1 = FUN_00529b50(param_1,0xc);
  *(undefined4 **)((int)this + 0xc) = puVar1;
  return this;
}


