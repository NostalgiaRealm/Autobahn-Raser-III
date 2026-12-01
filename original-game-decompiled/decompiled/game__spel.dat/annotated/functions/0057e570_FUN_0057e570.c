
/* ==== FUN_0057e570 @ 0057e570 ==== 
 * signature: undefined __thiscall FUN_0057e570(void * this, int param_1)
 * body: 0057e570-0057e623
 */

void __thiscall FUN_0057e570(void *this,int param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  uint local_8;
  uint local_4;
  
  if (*(char *)(param_1 + 0x18) != '\0') {
    iVar1 = *(int *)(param_1 + 8);
    *(undefined1 *)(param_1 + 0x18) = 0;
    local_4 = *(uint *)(param_1 + 0x1c);
    if (local_4 < *(uint *)(iVar1 + 0x1c)) {
      local_8 = local_4;
      local_4 = *(uint *)(iVar1 + 0x1c);
    }
    else {
      local_8 = *(uint *)(iVar1 + 0x1c);
    }
    iVar1 = FUN_0053c310(*(void **)((int)this + 0x4c),(byte *)&local_8);
    piVar3 = (int *)(*(int *)((int)this + 0x48) + iVar1);
    iVar1 = *piVar3;
    *piVar3 = iVar1 + -1;
    if (iVar1 + -1 < 1) {
      FUN_0053c410(*(void **)((int)this + 0x4c),(byte *)(piVar3 + 4));
      piVar2 = (int *)(*(int *)((int)this + 0x48) + -0x1c + *(int *)((int)this + 0x44) * 0x1c);
      if (piVar2 != piVar3) {
        FUN_0053c410(*(void **)((int)this + 0x4c),(byte *)(piVar2 + 4));
        FUN_0053c390(*(void **)((int)this + 0x4c),(byte *)(piVar2 + 4),
                     (int)piVar3 - *(int *)((int)this + 0x48));
        for (iVar1 = 7; iVar1 != 0; iVar1 = iVar1 + -1) {
          *piVar3 = *piVar2;
          piVar2 = piVar2 + 1;
          piVar3 = piVar3 + 1;
        }
      }
      *(int *)((int)this + 0x44) = *(int *)((int)this + 0x44) + -1;
    }
  }
  return;
}


