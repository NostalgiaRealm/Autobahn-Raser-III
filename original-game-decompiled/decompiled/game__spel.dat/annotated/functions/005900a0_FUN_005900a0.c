
/* ==== FUN_005900a0 @ 005900a0 ==== 
 * signature: undefined __thiscall FUN_005900a0(void * this, int param_1)
 * body: 005900a0-00590101
 */

void __thiscall FUN_005900a0(void *this,int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  
  iVar1 = *(int *)((int)this + 8);
  iVar4 = 0;
  if (0 < iVar1) {
    do {
      iVar3 = 0;
      if (0 < iVar1) {
        do {
          iVar1 = (iVar1 * iVar4 + iVar3) * 8;
          puVar5 = (undefined4 *)(iVar1 + *(int *)(param_1 + 0x10));
          puVar2 = (undefined4 *)(iVar1 + *(int *)((int)this + 0x10));
          iVar3 = iVar3 + 1;
          *puVar2 = *puVar5;
          puVar2[1] = puVar5[1];
          iVar1 = *(int *)((int)this + 8);
        } while (iVar3 < iVar1);
      }
      iVar4 = iVar4 + 1;
      iVar1 = *(int *)(param_1 + 0x14);
      iVar3 = *(int *)((int)this + 0x14);
      *(undefined4 *)(iVar3 + -8 + iVar4 * 8) = *(undefined4 *)(iVar1 + -8 + iVar4 * 8);
      *(undefined4 *)(iVar3 + -4 + iVar4 * 8) = *(undefined4 *)(iVar1 + -4 + iVar4 * 8);
      iVar1 = *(int *)((int)this + 8);
    } while (iVar4 < iVar1);
  }
  return;
}


