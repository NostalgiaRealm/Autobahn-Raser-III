
/* ==== FUN_0050bb28 @ 0050bb28 ==== 
 * signature: undefined4 __register FUN_0050bb28(int param_1, int param_2, int param_3)
 * body: 0050bb28-0050bcb2
 */

undefined4 FUN_0050bb28(int param_1,int param_2,int param_3)

{
  short *psVar1;
  byte bVar2;
  undefined3 uVar4;
  undefined4 uVar3;
  int iVar5;
  ushort *puVar6;
  uint uVar7;
  uint uVar8;
  
  *(char *)(*(int *)(param_1 + 0x20e8) + (uint)*(ushort *)(param_1 + 0x20c8)) = (char)param_3;
  *(short *)(param_1 + 0x20c8) = *(short *)(param_1 + 0x20c8) + 1;
  if (param_2 == 0) {
    psVar1 = (short *)(*(int *)(param_1 + 0x2098) + param_3 * 6);
    *psVar1 = *psVar1 + 1;
  }
  else {
    uVar7 = param_2 - 1;
    psVar1 = (short *)(*(int *)(param_1 + 0x2098) + 6 +
                      (*(byte *)(*(int *)(param_1 + 0x20e4) + param_3) + 0x100) * 6);
    *psVar1 = *psVar1 + 1;
    if ((int)uVar7 < 0x100) {
      bVar2 = *(byte *)(*(int *)(param_1 + 0x20f8) + uVar7);
    }
    else {
      bVar2 = *(byte *)(*(int *)(param_1 + 0x20f8) + (uVar7 >> 7) + 0x100);
    }
    psVar1 = (short *)(*(int *)(param_1 + 0x209c) + (uint)bVar2 * 6);
    *psVar1 = *psVar1 + 1;
    *(short *)(*(int *)(param_1 + 0x20f4) + (uint)*(ushort *)(param_1 + 0x20ca) * 2) = (short)uVar7;
    *(short *)(param_1 + 0x20ca) = *(short *)(param_1 + 0x20ca) + 1;
    *(byte *)(param_1 + 0x20ce) = *(byte *)(param_1 + 0x20ce) | *(byte *)(param_1 + 0x20cf);
  }
  *(char *)(param_1 + 0x20cf) = *(char *)(param_1 + 0x20cf) << 1;
  if ((*(byte *)(param_1 + 0x20c8) & 7) == 0) {
    *(undefined1 *)(*(int *)(param_1 + 0x20dc) + (uint)*(ushort *)(param_1 + 0x20cc)) =
         *(undefined1 *)(param_1 + 0x20ce);
    *(short *)(param_1 + 0x20cc) = *(short *)(param_1 + 0x20cc) + 1;
    *(undefined1 *)(param_1 + 0x20ce) = 0;
    *(undefined1 *)(param_1 + 0x20cf) = 1;
  }
  uVar4 = (undefined3)((uint)param_1 >> 8);
  if ((2 < *(byte *)(param_1 + 0x20fc)) && ((*(ushort *)(param_1 + 0x20c8) & 0xfff) == 0)) {
    uVar7 = (uint)*(ushort *)(param_1 + 0x20c8) << 3;
    uVar8 = (uint)*(ushort *)(param_1 + 0x203c) - *(int *)(param_1 + 0x2094);
    iVar5 = 0;
    puVar6 = &DAT_00524080;
    do {
      uVar7 = uVar7 + (uint)*(ushort *)(*(int *)(param_1 + 0x209c) + iVar5 * 6) * (*puVar6 + 5);
      iVar5 = iVar5 + 1;
      puVar6 = puVar6 + 1;
    } while (iVar5 != 0x1e);
    if (*(ushort *)(param_1 + 0x20ca) < *(ushort *)(param_1 + 0x20c8) >> 1) {
      iVar5 = (int)uVar8 >> 1;
      if (iVar5 < 0) {
        iVar5 = iVar5 + (uint)((uVar8 & 1) != 0);
      }
      if ((int)(uVar7 >> 3) < iVar5) {
        return CONCAT31(uVar4,1);
      }
    }
  }
  if ((*(short *)(param_1 + 0x20c8) == 0x7fff) || (*(short *)(param_1 + 0x20ca) == -0x8000)) {
    uVar3 = CONCAT31(uVar4,1);
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}


