
/* ==== FUN_0057e460 @ 0057e460 ==== 
 * signature: undefined __thiscall FUN_0057e460(void * this, int param_1)
 * body: 0057e460-0057e56c
 */

void __thiscall FUN_0057e460(void *this,int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 *puVar6;
  uint local_8;
  uint local_4;
  
  if (*(char *)(param_1 + 0x18) == '\0') {
    iVar1 = *(int *)(param_1 + 8);
    local_4 = *(uint *)(param_1 + 0x1c);
    if (local_4 < *(uint *)(iVar1 + 0x1c)) {
      local_8 = local_4;
      local_4 = *(uint *)(iVar1 + 0x1c);
    }
    else {
      local_8 = *(uint *)(iVar1 + 0x1c);
    }
    iVar1 = FUN_0053c310(*(void **)((int)this + 0x4c),(byte *)&local_8);
    if (iVar1 == -1) {
      if (*(int *)((int)this + 0x44) == *(int *)((int)this + 0x40)) {
        iVar1 = (*(int *)((int)this + 0x40) * 3) / 2;
        *(int *)((int)this + 0x40) = iVar1;
        puVar2 = FUN_00529b50(iVar1,0x1c);
        puVar4 = *(undefined4 **)((int)this + 0x48);
        puVar6 = puVar2;
        for (uVar3 = (uint)(*(int *)((int)this + 0x44) * 0x1c) >> 2; uVar3 != 0; uVar3 = uVar3 - 1)
        {
          *puVar6 = *puVar4;
          puVar4 = puVar4 + 1;
          puVar6 = puVar6 + 1;
        }
        for (iVar1 = 0; iVar1 != 0; iVar1 = iVar1 + -1) {
          *(undefined1 *)puVar6 = *(undefined1 *)puVar4;
          puVar4 = (undefined4 *)((int)puVar4 + 1);
          puVar6 = (undefined4 *)((int)puVar6 + 1);
        }
        FUN_00599079(*(LPVOID *)((int)this + 0x48));
        *(undefined4 **)((int)this + 0x48) = puVar2;
      }
      iVar1 = *(int *)((int)this + 0x44);
      *(int *)((int)this + 0x44) = iVar1 + 1;
      piVar5 = (int *)(*(int *)((int)this + 0x48) + iVar1 * 0x1c);
      FUN_0053c390(*(void **)((int)this + 0x4c),(byte *)&local_8,
                   (int)piVar5 - *(int *)((int)this + 0x48));
      FUN_0057e2c0(piVar5,*(uint *)(param_1 + 0x1c),*(uint *)(*(int *)(param_1 + 8) + 0x1c),param_1)
      ;
      *piVar5 = *piVar5 + 1;
      *(undefined1 *)(param_1 + 0x18) = 1;
      return;
    }
    piVar5 = (int *)(*(int *)((int)this + 0x48) + iVar1);
    *piVar5 = *piVar5 + 1;
    *(undefined1 *)(param_1 + 0x18) = 1;
  }
  return;
}


