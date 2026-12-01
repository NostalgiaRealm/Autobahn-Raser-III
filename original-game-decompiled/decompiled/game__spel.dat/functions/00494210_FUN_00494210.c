
/* ==== FUN_00494210 @ 00494210 ==== 
 * signature: undefined __thiscall FUN_00494210(void * this, undefined4 param_1)
 * body: 00494210-0049425f
 */

void __thiscall FUN_00494210(void *this,undefined4 param_1)

{
  int iVar1;
  int iVar2;
  
  (**(code **)(**(int **)((int)this + 0x3c) + 0x20))(param_1);
  (**(code **)(**(int **)((int)this + 0x34) + 0x20))(param_1);
  (**(code **)(**(int **)((int)this + 0x38) + 0x20))(param_1);
  iVar1 = (*(code *)**(undefined4 **)((int)this + 0x40))();
  iVar2 = 0;
  if (0 < iVar1) {
    do {
      (**(code **)(**(int **)(*(int *)(*(int *)((int)this + 0x44) + 4) + iVar2 * 4) + 0x20))
                (param_1);
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar1);
  }
  return;
}


