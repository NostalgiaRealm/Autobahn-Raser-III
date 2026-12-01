
/* ==== FUN_005873d0 @ 005873d0 ==== 
 * signature: undefined __thiscall FUN_005873d0(void * this, int param_1, undefined4 param_2)
 * body: 005873d0-005873ee
 */

void __thiscall FUN_005873d0(void *this,int param_1,undefined4 param_2)

{
  if (*(int *)((int)this + 0xc) == param_1) {
    *(undefined4 *)((int)this + 0xc) = param_2;
    return;
  }
  *(undefined4 *)((int)this + 0x10) = param_2;
  return;
}


