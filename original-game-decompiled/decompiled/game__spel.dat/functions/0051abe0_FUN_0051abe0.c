
/* ==== FUN_0051abe0 @ 0051abe0 ==== 
 * signature: uint __thiscall FUN_0051abe0(void * this, int param_1)
 * body: 0051abe0-0051ac29
 */

uint __thiscall FUN_0051abe0(void *this,int param_1)

{
  char cVar1;
  
  if (*(uint *)((int)this + 4) != *(uint *)(param_1 + 4)) {
    return *(uint *)((int)this + 4) & 0xffffff00;
  }
  cVar1 = (**(code **)(**(int **)((int)this + 0xc) + 0x28))(*(undefined4 *)(param_1 + 0xc));
  if (cVar1 != '\0') {
    cVar1 = (**(code **)(**(int **)((int)this + 0x10) + 0x2c))(*(undefined4 *)(param_1 + 0x10));
    if (cVar1 != '\0') {
      return 1;
    }
  }
  return 0;
}


