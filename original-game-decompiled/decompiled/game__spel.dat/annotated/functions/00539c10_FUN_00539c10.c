
/* ==== FUN_00539c10 @ 00539c10 ==== 
 * signature: undefined4 __thiscall FUN_00539c10(void * this, int param_1)
 * body: 00539c10-00539c3b
 */

undefined4 __thiscall FUN_00539c10(void *this,int param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = *(ushort *)((int)this + 0xe) - 1;
  if (-1 < iVar1) {
    piVar2 = (int *)(*(int *)((int)this + 0x10) + iVar1 * 4);
    do {
      if (*piVar2 == param_1) {
        return 1;
      }
      iVar1 = iVar1 + -1;
      piVar2 = piVar2 + -1;
    } while (-1 < iVar1);
  }
  return 0;
}


