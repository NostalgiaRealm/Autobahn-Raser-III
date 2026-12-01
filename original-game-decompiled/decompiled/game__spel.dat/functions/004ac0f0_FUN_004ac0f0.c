
/* ==== FUN_004ac0f0 @ 004ac0f0 ==== 
 * signature: undefined __fastcall FUN_004ac0f0(void * param_1)
 * body: 004ac0f0-004ac370;004ac378-004ac45a;004ac462-004ac4e7
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004ac371-004ac377 004ac45b-004ac461
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_004ac0f0(void *param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  longlong lVar7;
  longlong lVar8;
  longlong lVar9;
  int local_1c;
  int local_18;
  float local_14;
  undefined4 uStack_10;
  float local_c;
  undefined4 uStack_8;
  int local_4;
  
  if (*(int *)((int)param_1 + 0x48) == -1) {
    iVar3 = DAT_00795e80 + *(int *)((int)param_1 + 0x24) * 0xa9;
    FUN_004b22e0((void *)(DAT_00770cb0 + *(int *)((int)param_1 + 0x34) * 0x994),
                 *(float **)(iVar3 + 0x50),*(undefined4 *)(iVar3 + 0x54),
                 *(undefined4 *)(iVar3 + 0x58),&local_1c,&local_18,&local_4);
    uVar1 = FUN_004b2620(local_18,local_1c);
    uStack_8 = 0;
    local_c = (float)(*(uint *)((int)param_1 + 0x4c) >> 0x18);
    local_14 = ABS(*(float *)((int)param_1 + 0xc4)) * 0.1 + 1.0;
    FUN_004aa1d0(0x76d660);
    local_14 = (float)(uVar1 & 0xff);
    uStack_10 = 0;
    lVar7 = __ftol();
    uVar1 = (int)lVar7 << 8;
    lVar7 = __ftol();
    lVar8 = __ftol();
    lVar9 = __ftol();
    *(uint *)((int)param_1 + 0x4c) = (((uint)lVar7 | uVar1) << 8 | (uint)lVar8) << 8 | (uint)lVar9;
    lVar7 = __ftol();
    lVar8 = __ftol();
    lVar9 = __ftol();
    iVar3 = *(int *)((int)param_1 + 0x24);
    uVar1 = (((uint)lVar7 | uVar1) << 8 | (uint)lVar8) << 8 | (uint)lVar9;
    iVar2 = *(int *)(DAT_00795e80 + iVar3 + iVar3 * 0xa8);
    iVar3 = DAT_00795e80 + iVar3 + iVar3 * 0xa8;
    if (iVar2 == 1) {
      iVar3 = *(int *)(iVar3 + 0x99);
    }
    else {
      if (iVar2 != 2) {
                    /* WARNING: Subroutine does not return */
        FUN_004d95e0((byte *)s___s___d_Invalid_object_type__0060512c);
      }
      iVar3 = *(int *)(*(int *)(*(int *)(*(int *)(iVar3 + 4) * 9 + 4 + DAT_00795f18) +
                               *(int *)(iVar3 + 8) * 4) * 0x10 + DAT_00795ed0);
    }
    iVar2 = 0;
    iVar3 = iVar3 * 0xac;
    if (0 < *(int *)(iVar3 + 0x84 + DAT_00796378)) {
      iVar5 = 0;
      do {
        iVar2 = iVar2 + 1;
        *(uint *)(*(int *)(iVar3 + 0x80 + DAT_00796378) + 0x10 + iVar5) = uVar1;
        iVar5 = iVar5 + 0x20;
      } while (iVar2 < *(int *)(iVar3 + 0x84 + DAT_00796378));
    }
    FUN_004abff0(param_1,uVar1);
    for (iVar3 = *(int *)((int)param_1 + 0x44); iVar3 != -1;
        iVar3 = *(int *)(iVar3 + 0x44 + DAT_00770c00)) {
      iVar3 = iVar3 * 0xf0;
      uVar4 = *(uint *)(iVar3 + 0x1c + DAT_00770c00) & 2;
      *(uint *)(iVar3 + 0x1c + DAT_00770c00) = uVar4;
      if (uVar4 != 0) {
        *(uint *)(iVar3 + 0x4c + DAT_00770c00) = uVar1;
        iVar2 = *(int *)(iVar3 + 0x24 + DAT_00770c00);
        iVar5 = *(int *)(DAT_00795e80 + iVar2 + iVar2 * 0xa8);
        iVar2 = DAT_00795e80 + iVar2 + iVar2 * 0xa8;
        if (iVar5 == 1) {
          iVar2 = *(int *)(iVar2 + 0x99);
        }
        else {
          if (iVar5 != 2) {
                    /* WARNING: Subroutine does not return */
            FUN_004d95e0((byte *)s___s___d_Invalid_object_type__0060512c);
          }
          iVar2 = *(int *)(*(int *)(*(int *)(*(int *)(iVar2 + 4) * 9 + 4 + DAT_00795f18) +
                                   *(int *)(iVar2 + 8) * 4) * 0x10 + DAT_00795ed0);
        }
        iVar5 = 0;
        iVar2 = iVar2 * 0xac;
        if (0 < *(int *)(iVar2 + 0x84 + DAT_00796378)) {
          iVar6 = 0;
          do {
            iVar5 = iVar5 + 1;
            *(uint *)(*(int *)(iVar2 + 0x80 + DAT_00796378) + 0x10 + iVar6) = uVar1;
            iVar6 = iVar6 + 0x20;
          } while (iVar5 < *(int *)(iVar2 + 0x84 + DAT_00796378));
        }
      }
    }
  }
  return;
}


