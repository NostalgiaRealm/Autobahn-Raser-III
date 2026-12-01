
/* ==== FUN_00590120 @ 00590120 ==== 
 * signature: undefined __thiscall FUN_00590120(void * this, int param_1, int param_2)
 * body: 00590120-00590171
 */

void __thiscall FUN_00590120(void *this,int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)((int)this + 8) * *(int *)((int)this + 8) + -1;
  while (-1 < iVar2) {
    iVar1 = *(int *)((int)this + 0x10);
    iVar2 = iVar2 + -1;
    *(undefined4 *)(param_1 + 8 + iVar2 * 8) = *(undefined4 *)(iVar1 + 8 + iVar2 * 8);
    *(undefined4 *)(param_1 + 0xc + iVar2 * 8) = *(undefined4 *)(iVar1 + 0xc + iVar2 * 8);
  }
  iVar2 = 0;
  if (0 < *(int *)((int)this + 8)) {
    do {
      iVar1 = *(int *)((int)this + 0x14);
      iVar2 = iVar2 + 1;
      *(undefined4 *)(param_2 + -8 + iVar2 * 8) = *(undefined4 *)(iVar1 + -8 + iVar2 * 8);
      *(undefined4 *)(param_2 + -4 + iVar2 * 8) = *(undefined4 *)(iVar1 + -4 + iVar2 * 8);
    } while (iVar2 < *(int *)((int)this + 8));
  }
  return;
}


