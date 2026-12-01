
/* ==== FUN_00593680 @ 00593680 ==== 
 * signature: undefined __thiscall FUN_00593680(void * this, int param_1)
 * body: 00593680-005938d4
 */

void __thiscall FUN_00593680(void *this,int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int local_10;
  int local_c;
  
  local_10 = 0;
  iVar1 = *(int *)(*(int *)((int)this + 0x48) + param_1 * 4);
  iVar2 = *(int *)((int)this + 0x54);
  if (iVar2 <= iVar1) {
    FUN_005aa490((byte *)s_works_only_with_active_00621db8);
    return;
  }
  *(int *)((int)this + 0xb8) = iVar2;
  *(uint *)((int)this + 0xbc) = iVar2 + 1U & 0xfffffffe;
  if (0 < iVar1) {
    local_c = 0;
    do {
      iVar2 = 0;
      if (0 < *(int *)((int)this + 0x54)) {
        do {
          iVar3 = *(int *)((int)this + 0xe0);
          iVar4 = *(int *)(*(int *)((int)this + 0x44) + iVar2 * 4) * *(int *)((int)this + 0x50) +
                  *(int *)(local_c + *(int *)((int)this + 0x44));
          iVar7 = *(int *)((int)this + 0xbc) * iVar2 + local_10;
          iVar6 = *(int *)((int)this + 0xc0);
          iVar2 = iVar2 + 1;
          *(undefined4 *)(iVar6 + iVar7 * 8) = *(undefined4 *)(iVar3 + iVar4 * 8);
          *(undefined4 *)(iVar6 + 4 + iVar7 * 8) = *(undefined4 *)(iVar3 + 4 + iVar4 * 8);
        } while (iVar2 < *(int *)((int)this + 0x54));
      }
      local_10 = local_10 + 1;
      local_c = local_c + 4;
    } while (local_10 < iVar1);
  }
  iVar3 = *(int *)((int)this + 0x54);
  iVar2 = iVar1 + 1;
  iVar6 = iVar2;
  if (iVar2 < iVar3) {
    do {
      iVar4 = 0;
      if (0 < iVar3) {
        do {
          iVar3 = *(int *)((int)this + 0xe0);
          iVar8 = *(int *)(*(int *)((int)this + 0x44) + iVar4 * 4) * *(int *)((int)this + 0x50) +
                  *(int *)(*(int *)((int)this + 0x44) + iVar6 * 4);
          iVar5 = *(int *)((int)this + 0xbc) * iVar4 + local_10;
          iVar7 = *(int *)((int)this + 0xc0);
          iVar4 = iVar4 + 1;
          *(undefined4 *)(iVar7 + iVar5 * 8) = *(undefined4 *)(iVar3 + iVar8 * 8);
          *(undefined4 *)(iVar7 + 4 + iVar5 * 8) = *(undefined4 *)(iVar3 + 4 + iVar8 * 8);
        } while (iVar4 < *(int *)((int)this + 0x54));
      }
      iVar3 = *(int *)((int)this + 0x54);
      local_10 = local_10 + 1;
      iVar6 = iVar6 + 1;
    } while (iVar6 < iVar3);
  }
  iVar3 = *(int *)((int)this + 0x54);
  iVar6 = 0;
  if (0 < iVar3) {
    do {
      iVar4 = iVar6 + 1;
      iVar7 = *(int *)((int)this + 0xc0);
      *(undefined4 *)(iVar7 + -8 + iVar4 * iVar3 * 8) = 0;
      *(undefined4 *)(iVar7 + -4 + iVar4 * iVar3 * 8) = 0;
      iVar3 = *(int *)((int)this + 0xe0);
      iVar5 = *(int *)(*(int *)((int)this + 0x44) + iVar6 * 4) * *(int *)((int)this + 0x50) +
              *(int *)(*(int *)((int)this + 0x44) + iVar1 * 4);
      iVar7 = *(int *)((int)this + 0xc4);
      *(undefined4 *)(iVar7 + iVar6 * 8) = *(undefined4 *)(iVar3 + iVar5 * 8);
      *(undefined4 *)(iVar7 + 4 + iVar6 * 8) = *(undefined4 *)(iVar3 + 4 + iVar5 * 8);
      iVar3 = *(int *)((int)this + 0x54);
      iVar6 = iVar4;
    } while (iVar4 < iVar3);
  }
  iVar3 = FUN_00590080((double *)((int)this + 0xb0));
  if (iVar3 != 1) {
    FUN_005aa490((byte *)s_variable__d_is_independent_00621d80);
    return;
  }
  FUN_005aa490((byte *)s_dependency__d_is_00621da4);
  iVar3 = 0;
  if (0 < iVar1) {
    do {
      FUN_005aa490((byte *)s__d__f_00621d9c);
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar1);
  }
  if (iVar2 < *(int *)((int)this + 0x54)) {
    do {
      FUN_005aa490((byte *)s__d__f_00621d9c);
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)((int)this + 0x54));
  }
  FUN_005aa490(&DAT_00603a34);
  return;
}


