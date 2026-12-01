
/* ==== FUN_0051a6e0 @ 0051a6e0 ==== 
 * signature: bool __thiscall FUN_0051a6e0(void * this, int param_1)
 * body: 0051a6e0-0051a705
 */

bool __thiscall FUN_0051a6e0(void *this,int param_1)

{
  if (*(int *)((int)this + 4) != *(int *)(param_1 + 4)) {
    return false;
  }
  return *(int *)((int)this + 0xc) == *(int *)(param_1 + 0xc);
}


