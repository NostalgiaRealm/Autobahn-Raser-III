
/* ==== FUN_00516690 @ 00516690 ==== 
 * signature: uint __thiscall FUN_00516690(void * this, int param_1)
 * body: 00516690-005166e3
 */

uint __thiscall FUN_00516690(void *this,int param_1)

{
  char cVar1;
  
  if (*(uint *)((int)this + 4) != *(uint *)(param_1 + 4)) {
    return *(uint *)((int)this + 4) & 0xffffff00;
  }
  if (*(int *)((int)this + 8) == *(int *)(param_1 + 8)) {
    cVar1 = (**(code **)(**(int **)((int)this + 0xc) + 0x28))(*(undefined4 *)(param_1 + 0xc));
    if (cVar1 != '\0') {
      cVar1 = (**(code **)(**(int **)((int)this + 0x10) + 0x28))(*(undefined4 *)(param_1 + 0x10));
      if (cVar1 != '\0') {
        return 1;
      }
    }
  }
  return 0;
}


