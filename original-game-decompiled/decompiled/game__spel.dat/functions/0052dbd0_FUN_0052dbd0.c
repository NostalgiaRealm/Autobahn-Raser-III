
/* ==== FUN_0052dbd0 @ 0052dbd0 ==== 
 * signature: undefined __thiscall FUN_0052dbd0(void * this, int param_1)
 * body: 0052dbd0-0052dc11
 */

void __thiscall FUN_0052dbd0(void *this,int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 4);
  while (-1 < iVar2) {
    iVar1 = iVar2 * 8;
    iVar2 = iVar2 + -1;
    iVar1 = *(int *)(*(int *)(param_1 + 0xc) + 4 + iVar1);
    if (iVar1 != 0) {
      (**(code **)(*(int *)this + 4))(0,iVar1);
    }
  }
  if (this != (void *)0x0) {
    (**(code **)(*(int *)this + 0xc))(1);
  }
  return;
}


