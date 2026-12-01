
/* ==== FUN_0050cac4 @ 0050cac4 ==== 
 * signature: undefined __register FUN_0050cac4(int param_1, int * param_2)
 * body: 0050cac4-0050ccc7
 */

void FUN_0050cac4(int param_1,int *param_2)

{
  short *psVar1;
  short sVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int local_28;
  uint local_24;
  
  iVar4 = *param_2;
  iVar5 = param_2[2];
  iVar7 = param_2[3];
  sVar2 = *(short *)((int)param_2 + 0x12);
  uVar8 = (uint)(short)param_2[4];
  iVar6 = param_2[1];
  iVar11 = 0;
  iVar9 = 0;
  do {
    *(undefined2 *)(*(int *)(param_1 + 0x206c) + iVar9 * 2) = 0;
    iVar9 = iVar9 + 1;
  } while (iVar9 != 0x10);
  *(undefined2 *)
   (iVar4 + 4 + *(int *)(*(int *)(param_1 + 0x2060) + *(int *)(param_1 + 0x2068) * 4) * 6) = 0;
  local_28 = *(int *)(param_1 + 0x2068) + 1;
  if (local_28 < 0x23d) {
    do {
      iVar9 = *(int *)(*(int *)(param_1 + 0x2060) + local_28 * 4);
      uVar10 = *(ushort *)(iVar4 + 4 + (uint)*(ushort *)(iVar4 + 4 + iVar9 * 6) * 6) + 1;
      if ((int)uVar8 < (int)uVar10) {
        iVar11 = iVar11 + 1;
        uVar10 = uVar8;
      }
      *(short *)(iVar4 + 4 + iVar9 * 6) = (short)uVar10;
      if (iVar9 <= sVar2) {
        psVar1 = (short *)(*(int *)(param_1 + 0x206c) + uVar10 * 2);
        *psVar1 = *psVar1 + 1;
        local_24 = 0;
        if ((short)iVar7 <= iVar9) {
          local_24 = (uint)*(ushort *)(iVar5 + (iVar9 - (short)iVar7) * 2);
        }
        uVar3 = *(ushort *)(iVar4 + iVar9 * 6);
        *(int *)(param_1 + 0x2070) = *(int *)(param_1 + 0x2070) + (uint)uVar3 * (uVar10 + local_24);
        if (iVar6 != 0) {
          *(int *)(param_1 + 0x2074) =
               *(int *)(param_1 + 0x2074) +
               (*(ushort *)(iVar6 + 4 + iVar9 * 6) + local_24) * (uint)uVar3;
        }
      }
      local_28 = local_28 + 1;
    } while (local_28 != 0x23d);
  }
  uVar10 = uVar8;
  if (iVar11 != 0) {
    do {
      do {
        uVar10 = uVar10 - 1;
      } while (*(short *)(*(int *)(param_1 + 0x206c) + uVar10 * 2) == 0);
      psVar1 = (short *)(*(int *)(param_1 + 0x206c) + uVar10 * 2);
      *psVar1 = *psVar1 + -1;
      psVar1 = (short *)(*(int *)(param_1 + 0x206c) + 2 + uVar10 * 2);
      *psVar1 = *psVar1 + 2;
      psVar1 = (short *)(*(int *)(param_1 + 0x206c) + uVar8 * 2);
      *psVar1 = *psVar1 + -1;
      iVar11 = iVar11 + -2;
      uVar10 = uVar8;
    } while (0 < iVar11);
    local_28 = 0x23d;
    if (0 < (int)uVar8) {
      do {
        uVar10 = (uint)*(ushort *)(*(int *)(param_1 + 0x206c) + uVar8 * 2);
        while (uVar10 != 0) {
          local_28 = local_28 + -1;
          iVar5 = *(int *)(*(int *)(param_1 + 0x2060) + local_28 * 4);
          if (iVar5 <= sVar2) {
            if (uVar8 != *(ushort *)(iVar4 + 4 + iVar5 * 6)) {
              *(int *)(param_1 + 0x2070) =
                   *(int *)(param_1 + 0x2070) +
                   (uVar8 - *(ushort *)(iVar4 + 4 + iVar5 * 6)) *
                   (uint)*(ushort *)(iVar4 + iVar5 * 6);
              *(short *)(iVar4 + 4 + iVar5 * 6) = (short)uVar8;
            }
            uVar10 = uVar10 - 1;
          }
        }
        uVar8 = uVar8 - 1;
      } while (uVar8 != 0);
    }
  }
  return;
}


