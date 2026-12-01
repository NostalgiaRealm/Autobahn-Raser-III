
/* ==== FUN_005915d0 @ 005915d0 ==== 
 * signature: undefined __thiscall FUN_005915d0(void * this, int param_1)
 * body: 005915d0-005915fd
 */

void __thiscall FUN_005915d0(void *this,int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = *(int *)((int)this + 0x44);
  iVar2 = *(int *)((int)this + 0x54);
  iVar3 = *(int *)(iVar1 + iVar2 * 4);
  iVar4 = *(int *)(iVar1 + param_1 * 4);
  *(int *)(iVar1 + iVar2 * 4) = iVar4;
  *(int *)(*(int *)((int)this + 0x44) + param_1 * 4) = iVar3;
  *(int *)(*(int *)((int)this + 0x48) + iVar4 * 4) = iVar2;
  *(int *)(*(int *)((int)this + 0x48) + iVar3 * 4) = param_1;
  return;
}


