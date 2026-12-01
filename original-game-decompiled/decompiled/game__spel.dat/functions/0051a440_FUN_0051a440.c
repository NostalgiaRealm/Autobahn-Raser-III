
/* ==== FUN_0051a440 @ 0051a440 ==== 
 * signature: undefined __thiscall FUN_0051a440(void * this, undefined4 param_1)
 * body: 0051a440-0051a461
 */

void __thiscall FUN_0051a440(void *this,undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = *(int **)((int)this + 4);
  if (piVar2 != *(int **)((int)this + 8)) {
    do {
      iVar1 = *piVar2;
      piVar2 = piVar2 + 1;
      *(undefined4 *)(iVar1 + 8) = param_1;
    } while (piVar2 != *(int **)((int)this + 8));
  }
  return;
}


