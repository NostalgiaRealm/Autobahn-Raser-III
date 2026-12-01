
/* ==== FUN_00546873 @ 00546873 ==== 
 * signature: undefined __thiscall FUN_00546873(void * this, undefined8 param_1)
 * body: 00546873-005468ba
 */

void __thiscall FUN_00546873(void *this,undefined8 param_1)

{
  int iVar1;
  int iVar2;
  
  if (*(int *)((int)this + 0xc) != 0) {
    iVar2 = 0;
    if (*(int *)((int)this + 8) != 1 && -1 < *(int *)((int)this + 8) + -1) {
      do {
        iVar1 = *(int *)((int)this + 0xc);
        iVar2 = iVar2 + 1;
        *(undefined4 *)(iVar1 + -8 + iVar2 * 8) = *(undefined4 *)(iVar1 + iVar2 * 8);
        *(undefined4 *)(iVar1 + -4 + iVar2 * 8) = *(undefined4 *)(iVar1 + 4 + iVar2 * 8);
      } while (iVar2 < *(int *)((int)this + 8) + -1);
    }
    *(undefined8 *)(*(int *)((int)this + 0xc) + iVar2 * 8) = param_1;
  }
  return;
}


