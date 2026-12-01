
/* ==== FUN_00546840 @ 00546840 ==== 
 * signature: undefined __thiscall FUN_00546840(void * this, undefined4 param_1)
 * body: 00546840-00546872
 */

void __thiscall FUN_00546840(void *this,undefined4 param_1)

{
  int iVar1;
  
  if (*(int *)((int)this + 0xc) != 0) {
    iVar1 = 0;
    if (*(int *)((int)this + 8) != 1 && -1 < *(int *)((int)this + 8) + -1) {
      do {
        iVar1 = iVar1 + 1;
        *(undefined4 *)(*(int *)((int)this + 0xc) + -4 + iVar1 * 4) =
             *(undefined4 *)(*(int *)((int)this + 0xc) + iVar1 * 4);
      } while (iVar1 < *(int *)((int)this + 8) + -1);
    }
    *(undefined4 *)(*(int *)((int)this + 0xc) + iVar1 * 4) = param_1;
  }
  return;
}


