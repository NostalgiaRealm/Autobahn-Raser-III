
/* ==== FUN_0058b790 @ 0058b790 ==== 
 * signature: undefined __thiscall FUN_0058b790(void * this, int param_1)
 * body: 0058b790-0058b7db
 */

void __thiscall FUN_0058b790(void *this,int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)((int)this + 4);
  if (*(short *)(iVar1 + 0x3e) < 2) {
    FUN_00540e00(*(void **)(iVar1 + 0x20));
    return;
  }
  FUN_0052afa0(iVar1);
  if ((**(uint **)(param_1 + 0x14) & 0x3000) != 0) {
    FUN_0058ab20(*(int *)((int)this + 4));
  }
  if ((**(uint **)(param_1 + 0x14) & 0xc00) == 0) {
    FUN_0058ab00(*(int *)((int)this + 4));
  }
  return;
}


