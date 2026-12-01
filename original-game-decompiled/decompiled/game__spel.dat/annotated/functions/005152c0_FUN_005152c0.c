
/* ==== FUN_005152c0 @ 005152c0 ==== 
 * signature: uint __thiscall FUN_005152c0(void * this, uint param_1)
 * body: 005152c0-005152fb
 */

uint __thiscall FUN_005152c0(void *this,uint param_1)

{
  char cVar1;
  
  if (*(int *)((int)this + 4) != *(int *)(param_1 + 4)) {
    return param_1 & 0xffffff00;
  }
  if (*(int *)((int)this + 8) == *(int *)(param_1 + 8)) {
    cVar1 = (**(code **)(**(int **)((int)this + 0xc) + 0x28))(*(undefined4 *)(param_1 + 0xc));
    if (cVar1 != '\0') {
      return 1;
    }
  }
  return 0;
}


