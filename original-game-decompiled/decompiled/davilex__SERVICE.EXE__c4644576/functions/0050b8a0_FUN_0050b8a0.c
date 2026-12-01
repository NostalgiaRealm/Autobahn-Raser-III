
/* ==== FUN_0050b8a0 @ 0050b8a0 ==== 
 * signature: undefined __register FUN_0050b8a0(int param_1)
 * body: 0050b8a0-0050baa5
 */

void FUN_0050b8a0(int param_1)

{
  short *psVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined2 *puVar7;
  
  *(undefined4 *)(param_1 + 0x20e0) = 0;
  FUN_0050d5ac(param_1);
  if (*(short *)(*(int *)(param_1 + 0x20d8) + 4) == 0) {
    iVar5 = 0;
    iVar4 = 0;
    puVar7 = &DAT_00524040;
    do {
      *(int *)(*(int *)(param_1 + 0x20f0) + iVar4 * 4) = iVar5;
      iVar2 = 1 << ((byte)*puVar7 & 0x1f);
      if (-1 < iVar2 + -1) {
        do {
          *(char *)(*(int *)(param_1 + 0x20e4) + iVar5) = (char)iVar4;
          iVar5 = iVar5 + 1;
          iVar2 = iVar2 + -1;
        } while (iVar2 != 0);
      }
      iVar4 = iVar4 + 1;
      puVar7 = puVar7 + 1;
    } while (iVar4 != 0x1c);
    *(undefined1 *)(*(int *)(param_1 + 0x20e4) + 0xff) = 0x1c;
    uVar6 = 0;
    iVar4 = 0;
    puVar7 = &DAT_00524080;
    do {
      *(uint *)(*(int *)(param_1 + 0x20ec) + iVar4 * 4) = uVar6;
      iVar5 = 1 << ((byte)*puVar7 & 0x1f);
      if (-1 < iVar5 + -1) {
        do {
          *(char *)(*(int *)(param_1 + 0x20f8) + uVar6) = (char)iVar4;
          uVar6 = uVar6 + 1;
          iVar5 = iVar5 + -1;
        } while (iVar5 != 0);
      }
      iVar4 = iVar4 + 1;
      puVar7 = puVar7 + 1;
    } while (iVar4 != 0x10);
    uVar6 = uVar6 >> 7;
    iVar4 = 0x10;
    puVar7 = &DAT_005240a0;
    do {
      *(uint *)(*(int *)(param_1 + 0x20ec) + iVar4 * 4) = uVar6 << 7;
      iVar5 = 1 << ((char)*puVar7 - 7U & 0x1f);
      if (-1 < iVar5 + -1) {
        do {
          *(char *)(*(int *)(param_1 + 0x20f8) + uVar6 + 0x100) = (char)iVar4;
          uVar6 = uVar6 + 1;
          iVar5 = iVar5 + -1;
        } while (iVar5 != 0);
      }
      iVar4 = iVar4 + 1;
      puVar7 = puVar7 + 1;
    } while (iVar4 != 0x1e);
    iVar4 = 0;
    do {
      *(undefined2 *)(*(int *)(param_1 + 0x206c) + iVar4 * 2) = 0;
      iVar4 = iVar4 + 1;
    } while (iVar4 != 0x10);
    iVar4 = 0;
    do {
      *(undefined2 *)(*(int *)(param_1 + 0x20d4) + 4 + iVar4 * 6) = 8;
      psVar1 = (short *)(*(int *)(param_1 + 0x206c) + 0x10);
      *psVar1 = *psVar1 + 1;
      iVar4 = iVar4 + 1;
    } while (iVar4 != 0x90);
    iVar4 = 0x90;
    do {
      *(undefined2 *)(*(int *)(param_1 + 0x20d4) + 4 + iVar4 * 6) = 9;
      psVar1 = (short *)(*(int *)(param_1 + 0x206c) + 0x12);
      *psVar1 = *psVar1 + 1;
      iVar4 = iVar4 + 1;
    } while (iVar4 != 0x100);
    iVar4 = 0x100;
    do {
      *(undefined2 *)(*(int *)(param_1 + 0x20d4) + 4 + iVar4 * 6) = 7;
      psVar1 = (short *)(*(int *)(param_1 + 0x206c) + 0xe);
      *psVar1 = *psVar1 + 1;
      iVar4 = iVar4 + 1;
    } while (iVar4 != 0x118);
    iVar4 = 0x118;
    do {
      *(undefined2 *)(*(int *)(param_1 + 0x20d4) + 4 + iVar4 * 6) = 8;
      psVar1 = (short *)(*(int *)(param_1 + 0x206c) + 0x10);
      *psVar1 = *psVar1 + 1;
      iVar4 = iVar4 + 1;
    } while (iVar4 != 0x120);
    FUN_0050c55c(param_1,*(int *)(param_1 + 0x20d4),0x11f);
    uVar6 = 0;
    do {
      *(undefined2 *)(*(int *)(param_1 + 0x20d8) + 4 + uVar6 * 6) = 5;
      uVar3 = FUN_00503728(uVar6,'\x05');
      *(short *)(*(int *)(param_1 + 0x20d8) + uVar6 * 6) = (short)uVar3;
      uVar6 = uVar6 + 1;
    } while (uVar6 != 0x1e);
    FUN_0050ccc8(param_1);
  }
  return;
}


