
/* ==== FUN_004f1db8 @ 004f1db8 ==== 
 * signature: undefined4 __register FUN_004f1db8(int param_1, short param_2, short param_3)
 * body: 004f1db8-004f1f44
 */

undefined4 FUN_004f1db8(int param_1,short param_2,short param_3)

{
  short *psVar1;
  byte bVar2;
  undefined3 uVar4;
  undefined4 uVar3;
  short sVar5;
  ushort *puVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  
  *(char *)(*(int *)(param_1 + 0x20e4) + (uint)*(ushort *)(param_1 + 0x20c4)) = (char)param_3;
  *(short *)(param_1 + 0x20c4) = *(short *)(param_1 + 0x20c4) + 1;
  if (param_2 == 0) {
    psVar1 = (short *)(*(int *)(param_1 + 0x2094) + param_3 * 4);
    *psVar1 = *psVar1 + 1;
  }
  else {
    sVar5 = param_2 + -1;
    psVar1 = (short *)(*(int *)(param_1 + 0x2094) + 4 +
                      (*(byte *)(*(int *)(param_1 + 0x20e0) + (int)param_3) + 0x100) * 4);
    *psVar1 = *psVar1 + 1;
    if (sVar5 < 0x100) {
      bVar2 = *(byte *)(*(int *)(param_1 + 0x20f4) + (int)sVar5);
    }
    else {
      bVar2 = *(byte *)(*(int *)(param_1 + 0x20f4) + ((uint)(int)sVar5 >> 7) + 0x100);
    }
    psVar1 = (short *)(*(int *)(param_1 + 0x2098) + (uint)bVar2 * 4);
    *psVar1 = *psVar1 + 1;
    *(short *)(*(int *)(param_1 + 0x20f0) + (uint)*(ushort *)(param_1 + 0x20c6) * 2) = sVar5;
    *(short *)(param_1 + 0x20c6) = *(short *)(param_1 + 0x20c6) + 1;
    *(byte *)(param_1 + 0x20ca) = *(byte *)(param_1 + 0x20ca) | *(byte *)(param_1 + 0x20cb);
  }
  *(char *)(param_1 + 0x20cb) = *(char *)(param_1 + 0x20cb) << 1;
  if ((*(byte *)(param_1 + 0x20c4) & 7) == 0) {
    *(undefined1 *)(*(int *)(param_1 + 0x20d8) + (uint)*(ushort *)(param_1 + 0x20c8)) =
         *(undefined1 *)(param_1 + 0x20ca);
    *(short *)(param_1 + 0x20c8) = *(short *)(param_1 + 0x20c8) + 1;
    *(undefined1 *)(param_1 + 0x20ca) = 0;
    *(undefined1 *)(param_1 + 0x20cb) = 1;
  }
  uVar4 = (undefined3)((uint)param_1 >> 8);
  if ((2 < *(byte *)(param_1 + 0x20f8)) && ((*(ushort *)(param_1 + 0x20c4) & 0xfff) == 0)) {
    uVar7 = (uint)*(ushort *)(param_1 + 0x20c4) << 3;
    uVar8 = (uint)*(ushort *)(param_1 + 0x203c) - *(int *)(param_1 + 0x2090);
    sVar5 = 0;
    puVar6 = &DAT_0050a384;
    do {
      uVar7 = uVar7 + (uint)*(ushort *)(*(int *)(param_1 + 0x2098) + sVar5 * 4) * (*puVar6 + 5);
      sVar5 = sVar5 + 1;
      puVar6 = puVar6 + 1;
    } while (sVar5 != 0x1e);
    if (*(ushort *)(param_1 + 0x20c6) < *(ushort *)(param_1 + 0x20c4) >> 1) {
      iVar9 = (int)uVar8 >> 1;
      if (iVar9 < 0) {
        iVar9 = iVar9 + (uint)((uVar8 & 1) != 0);
      }
      if ((int)(uVar7 >> 3) < iVar9) {
        return CONCAT31(uVar4,1);
      }
    }
  }
  if ((*(short *)(param_1 + 0x20c4) == 0x3fff) || (*(short *)(param_1 + 0x20c6) == 0x4000)) {
    uVar3 = CONCAT31(uVar4,1);
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}


