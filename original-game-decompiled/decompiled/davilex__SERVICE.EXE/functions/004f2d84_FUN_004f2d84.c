
/* ==== FUN_004f2d84 @ 004f2d84 ==== 
 * signature: undefined __register FUN_004f2d84(int param_1, int * param_2)
 * body: 004f2d84-004f2fbd
 */

void FUN_004f2d84(int param_1,int *param_2)

{
  short *psVar1;
  short sVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  short sVar8;
  short sVar9;
  short sVar10;
  int iVar11;
  short local_24;
  short local_22;
  short local_20;
  
  iVar4 = *param_2;
  iVar5 = param_2[2];
  iVar7 = param_2[3];
  sVar2 = *(short *)((int)param_2 + 0x12);
  sVar10 = (short)param_2[4];
  iVar6 = param_2[1];
  local_20 = 0;
  sVar8 = 0;
  do {
    *(undefined2 *)(*(int *)(param_1 + 0x2068) + sVar8 * 2) = 0;
    sVar8 = sVar8 + 1;
  } while (sVar8 != 0x10);
  *(undefined2 *)
   (iVar4 + 2 + *(short *)(*(int *)(param_1 + 0x2060) + *(short *)(param_1 + 0x2066) * 2) * 4) = 0;
  local_24 = *(short *)(param_1 + 0x2066) + 1;
  if (local_24 < 0x23d) {
    do {
      sVar8 = *(short *)(*(int *)(param_1 + 0x2060) + local_24 * 2);
      iVar11 = (int)sVar8;
      sVar9 = *(short *)(iVar4 + 2 + (uint)*(ushort *)(iVar4 + 2 + iVar11 * 4) * 4) + 1;
      if (sVar10 < sVar9) {
        local_20 = local_20 + 1;
        sVar9 = sVar10;
      }
      *(short *)(iVar4 + 2 + iVar11 * 4) = sVar9;
      if (sVar8 <= sVar2) {
        psVar1 = (short *)(*(int *)(param_1 + 0x2068) + sVar9 * 2);
        *psVar1 = *psVar1 + 1;
        local_22 = 0;
        if ((short)iVar7 <= sVar8) {
          local_22 = *(short *)(iVar5 + (iVar11 - (short)iVar7) * 2);
        }
        uVar3 = *(ushort *)(iVar4 + iVar11 * 4);
        *(int *)(param_1 + 0x206c) =
             *(int *)(param_1 + 0x206c) + ((int)sVar9 + (int)local_22) * (uint)uVar3;
        if (iVar6 != 0) {
          *(int *)(param_1 + 0x2070) =
               *(int *)(param_1 + 0x2070) +
               ((uint)*(ushort *)(iVar6 + 2 + iVar11 * 4) + (int)local_22) * (uint)uVar3;
        }
      }
      local_24 = local_24 + 1;
    } while (local_24 != 0x23d);
  }
  sVar8 = sVar10;
  if (local_20 != 0) {
    do {
      do {
        sVar8 = sVar8 + -1;
      } while (*(short *)(*(int *)(param_1 + 0x2068) + sVar8 * 2) == 0);
      psVar1 = (short *)(*(int *)(param_1 + 0x2068) + sVar8 * 2);
      *psVar1 = *psVar1 + -1;
      psVar1 = (short *)(*(int *)(param_1 + 0x2068) + 2 + sVar8 * 2);
      *psVar1 = *psVar1 + 2;
      psVar1 = (short *)(*(int *)(param_1 + 0x2068) + sVar10 * 2);
      *psVar1 = *psVar1 + -1;
      local_20 = local_20 + -2;
      sVar8 = sVar10;
    } while (0 < local_20);
    local_24 = 0x23d;
    if (0 < sVar10) {
      do {
        sVar8 = *(short *)(*(int *)(param_1 + 0x2068) + sVar10 * 2);
        while (sVar8 != 0) {
          local_24 = local_24 + -1;
          sVar9 = *(short *)(*(int *)(param_1 + 0x2060) + local_24 * 2);
          if (sVar9 <= sVar2) {
            if (*(short *)(iVar4 + 2 + sVar9 * 4) != sVar10) {
              *(int *)(param_1 + 0x206c) =
                   *(int *)(param_1 + 0x206c) +
                   ((int)sVar10 - (uint)*(ushort *)(iVar4 + 2 + sVar9 * 4)) *
                   (uint)*(ushort *)(iVar4 + sVar9 * 4);
              *(short *)(iVar4 + 2 + sVar9 * 4) = sVar10;
            }
            sVar8 = sVar8 + -1;
          }
        }
        sVar10 = sVar10 + -1;
      } while (sVar10 != 0);
    }
  }
  return;
}


