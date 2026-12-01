
/* ==== FUN_004f1b08 @ 004f1b08 ==== 
 * signature: undefined __register FUN_004f1b08(int param_1)
 * body: 004f1b08-004f1d33
 */

void FUN_004f1b08(int param_1)

{
  short *psVar1;
  short sVar2;
  short sVar3;
  uint uVar4;
  uint uVar5;
  short sVar6;
  undefined2 *puVar7;
  
  *(undefined4 *)(param_1 + 0x20dc) = 0;
  FUN_004f38fc(param_1);
  if (*(short *)(*(int *)(param_1 + 0x20d4) + 2) == 0) {
    sVar3 = 0;
    sVar6 = 0;
    puVar7 = &DAT_0050a344;
    do {
      *(short *)(*(int *)(param_1 + 0x20ec) + sVar6 * 2) = sVar3;
      sVar2 = 1 << ((byte)*puVar7 & 0x1f);
      if (-1 < (short)(sVar2 + -1)) {
        do {
          *(char *)(*(int *)(param_1 + 0x20e0) + (int)sVar3) = (char)sVar6;
          sVar3 = sVar3 + 1;
          sVar2 = sVar2 + -1;
        } while (sVar2 != 0);
      }
      sVar6 = sVar6 + 1;
      puVar7 = puVar7 + 1;
    } while (sVar6 != 0x1c);
    *(undefined1 *)(*(int *)(param_1 + 0x20e0) + 0xff) = 0x1c;
    sVar3 = 0;
    sVar6 = 0;
    puVar7 = &DAT_0050a384;
    do {
      *(short *)(*(int *)(param_1 + 0x20e8) + sVar6 * 2) = sVar3;
      sVar2 = 1 << ((byte)*puVar7 & 0x1f);
      if (-1 < (short)(sVar2 + -1)) {
        do {
          *(char *)(*(int *)(param_1 + 0x20f4) + (int)sVar3) = (char)sVar6;
          sVar3 = sVar3 + 1;
          sVar2 = sVar2 + -1;
        } while (sVar2 != 0);
      }
      sVar6 = sVar6 + 1;
      puVar7 = puVar7 + 1;
    } while (sVar6 != 0x10);
    uVar4 = (uint)(int)sVar3 >> 7;
    sVar6 = 0x10;
    puVar7 = &DAT_0050a3a4;
    do {
      *(short *)(*(int *)(param_1 + 0x20e8) + sVar6 * 2) = (short)(uVar4 << 7);
      sVar3 = 1 << ((char)*puVar7 - 7U & 0x1f);
      if (-1 < (short)(sVar3 + -1)) {
        do {
          *(char *)(*(int *)(param_1 + 0x20f4) + (short)uVar4 + 0x100) = (char)sVar6;
          uVar4 = uVar4 + 1;
          sVar3 = sVar3 + -1;
        } while (sVar3 != 0);
      }
      sVar6 = sVar6 + 1;
      puVar7 = puVar7 + 1;
    } while (sVar6 != 0x1e);
    sVar6 = 0;
    do {
      *(undefined2 *)(*(int *)(param_1 + 0x2068) + sVar6 * 2) = 0;
      sVar6 = sVar6 + 1;
    } while (sVar6 != 0x10);
    sVar6 = 0;
    do {
      *(undefined2 *)(*(int *)(param_1 + 0x20d0) + 2 + sVar6 * 4) = 8;
      psVar1 = (short *)(*(int *)(param_1 + 0x2068) + 0x10);
      *psVar1 = *psVar1 + 1;
      sVar6 = sVar6 + 1;
    } while (sVar6 != 0x90);
    sVar6 = 0x90;
    do {
      *(undefined2 *)(*(int *)(param_1 + 0x20d0) + 2 + sVar6 * 4) = 9;
      psVar1 = (short *)(*(int *)(param_1 + 0x2068) + 0x12);
      *psVar1 = *psVar1 + 1;
      sVar6 = sVar6 + 1;
    } while (sVar6 != 0x100);
    sVar6 = 0x100;
    do {
      *(undefined2 *)(*(int *)(param_1 + 0x20d0) + 2 + sVar6 * 4) = 7;
      psVar1 = (short *)(*(int *)(param_1 + 0x2068) + 0xe);
      *psVar1 = *psVar1 + 1;
      sVar6 = sVar6 + 1;
    } while (sVar6 != 0x118);
    sVar6 = 0x118;
    do {
      *(undefined2 *)(*(int *)(param_1 + 0x20d0) + 2 + sVar6 * 4) = 8;
      psVar1 = (short *)(*(int *)(param_1 + 0x2068) + 0x10);
      *psVar1 = *psVar1 + 1;
      sVar6 = sVar6 + 1;
    } while (sVar6 != 0x120);
    FUN_004f2810(param_1,*(int *)(param_1 + 0x20d0),0x11f);
    uVar4 = 0;
    do {
      *(undefined2 *)(*(int *)(param_1 + 0x20d4) + 2 + (short)uVar4 * 4) = 5;
      uVar5 = FUN_004eb588(uVar4,'\x05');
      *(short *)(*(int *)(param_1 + 0x20d4) + (short)uVar4 * 4) = (short)uVar5;
      uVar4 = uVar4 + 1;
    } while ((short)uVar4 != 0x1e);
    FUN_004f2fc0(param_1);
  }
  return;
}


