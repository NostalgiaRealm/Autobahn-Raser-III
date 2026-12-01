
/* ==== FUN_0058b4b1 @ 0058b4b1 ==== 
 * signature: undefined4 __thiscall FUN_0058b4b1(void * this, int param_1)
 * body: 0058b4b1-0058b4f6
 */

undefined4 __thiscall FUN_0058b4b1(void *this,int param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = *(ushort *)((int)this + 0x36) - 1;
  if (-1 < iVar1) {
    piVar2 = (int *)(*(int *)((int)this + 0x38) + iVar1 * 4);
    do {
      if ((*(int *)(*piVar2 + 0x2c) == param_1) || (*(int *)(*piVar2 + 0x30) == param_1)) {
        return 1;
      }
      iVar1 = iVar1 + -1;
      piVar2 = piVar2 + -1;
    } while (-1 < iVar1);
  }
  return 0;
}


