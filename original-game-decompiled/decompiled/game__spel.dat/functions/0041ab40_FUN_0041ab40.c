
/* ==== FUN_0041ab40 @ 0041ab40 ==== 
 * signature: undefined __thiscall FUN_0041ab40(void * this, undefined4 param_1)
 * body: 0041ab40-0041ab5b
 */

void __thiscall FUN_0041ab40(void *this,undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_0041af50(param_1);
  if (iVar1 != -1) {
    *(int *)((int)this + 0x1d0) = iVar1;
  }
  return;
}


