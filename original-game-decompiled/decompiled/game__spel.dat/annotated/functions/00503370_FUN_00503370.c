
/* ==== FUN_00503370 @ 00503370 ==== 
 * signature: undefined __thiscall FUN_00503370(void * this, int param_1)
 * body: 00503370-00503388
 */

void __thiscall FUN_00503370(void *this,int param_1)

{
  if (this != (void *)param_1) {
    *(undefined1 *)((int)this + 0x29) = *(undefined1 *)(param_1 + 0x29);
    *(undefined1 *)((int)this + 0x28) = *(undefined1 *)(param_1 + 0x28);
  }
  return;
}


