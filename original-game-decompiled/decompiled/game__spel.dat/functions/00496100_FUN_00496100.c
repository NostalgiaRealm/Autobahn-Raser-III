
/* ==== FUN_00496100 @ 00496100 ==== 
 * signature: undefined __thiscall FUN_00496100(void * this, undefined4 param_1)
 * body: 00496100-0049613d
 */

void __thiscall FUN_00496100(void *this,undefined4 param_1)

{
  int iVar1;
  int iVar2;
  
  FUN_00494af0(*(void **)((int)this + 0x18),param_1);
  iVar1 = (*(code *)**(undefined4 **)((int)this + 0x1c))();
  iVar2 = 0;
  if (0 < iVar1) {
    do {
      FUN_00494af0(*(void **)(*(int *)(*(int *)((int)this + 0x20) + 4) + iVar2 * 4),param_1);
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar1);
  }
  return;
}


