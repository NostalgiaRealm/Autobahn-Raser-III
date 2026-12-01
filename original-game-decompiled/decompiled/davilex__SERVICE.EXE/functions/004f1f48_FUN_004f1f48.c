
/* ==== FUN_004f1f48 @ 004f1f48 ==== 
 * signature: undefined __register FUN_004f1f48(int param_1, int param_2, int param_3)
 * body: 004f1f48-004f251a
 */

void FUN_004f1f48(int param_1,int param_2,int param_3)

{
  ushort *puVar1;
  byte bVar2;
  short sVar3;
  ushort uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  ushort uVar8;
  ushort local_22;
  ushort local_20;
  char local_1c;
  
  uVar8 = 0;
  local_22 = 0;
  local_20 = 0;
  uVar6 = 0;
  if (*(short *)(param_1 + 0x20c4) != 0) {
    do {
      if ((uVar8 & 7) == 0) {
        uVar6 = (uint)*(byte *)(*(int *)(param_1 + 0x20d8) + (uint)local_20);
        local_20 = local_20 + 1;
      }
      uVar4 = (ushort)*(byte *)(*(int *)(param_1 + 0x20e4) + (uint)uVar8);
      uVar8 = uVar8 + 1;
      if ((uVar6 & 1) == 0) {
        puVar1 = (ushort *)(param_2 + (short)uVar4 * 4);
        bVar2 = *(byte *)(param_1 + 0x2057);
        if (0x10 - puVar1[1] < (uint)bVar2) {
          *(ushort *)(param_1 + 0x2058) = *(ushort *)(param_1 + 0x2058) | *puVar1 << (bVar2 & 0x1f);
          iVar5 = *(short *)(param_1 + 0x2054) + 2;
          if (iVar5 < 0x2002) {
            FUN_00402a98((undefined4 *)(param_1 + 0x2058),
                         (undefined4 *)(param_1 + 0x34 + (int)*(short *)(param_1 + 0x2054)),2);
            *(short *)(param_1 + 0x2054) = *(short *)(param_1 + 0x2054) + 2;
          }
          else {
            FUN_004f262c(param_1,CONCAT22((short)((uint)iVar5 >> 0x10),
                                          *(undefined2 *)(param_1 + 0x2058)),2);
          }
          *(ushort *)(param_1 + 0x2058) = *puVar1 >> (0x10U - *(char *)(param_1 + 0x2057) & 0x1f);
          *(char *)(param_1 + 0x2057) = *(char *)(param_1 + 0x2057) + (char)puVar1[1] + -0x10;
        }
        else {
          *(ushort *)(param_1 + 0x2058) = *(ushort *)(param_1 + 0x2058) | *puVar1 << (bVar2 & 0x1f);
          *(char *)(param_1 + 0x2057) = *(char *)(param_1 + 0x2057) + (char)puVar1[1];
        }
      }
      else {
        uVar7 = (uint)*(byte *)(*(int *)(param_1 + 0x20e0) + (int)(short)uVar4);
        puVar1 = (ushort *)(param_2 + 4 + (uVar7 + 0x100) * 4);
        bVar2 = *(byte *)(param_1 + 0x2057);
        if (0x10 - puVar1[1] < (uint)bVar2) {
          *(ushort *)(param_1 + 0x2058) = *(ushort *)(param_1 + 0x2058) | *puVar1 << (bVar2 & 0x1f);
          iVar5 = *(short *)(param_1 + 0x2054) + 2;
          if (iVar5 < 0x2002) {
            FUN_00402a98((undefined4 *)(param_1 + 0x2058),
                         (undefined4 *)(param_1 + 0x34 + (int)*(short *)(param_1 + 0x2054)),2);
            *(short *)(param_1 + 0x2054) = *(short *)(param_1 + 0x2054) + 2;
          }
          else {
            FUN_004f262c(param_1,CONCAT22((short)((uint)iVar5 >> 0x10),
                                          *(undefined2 *)(param_1 + 0x2058)),2);
          }
          *(ushort *)(param_1 + 0x2058) = *puVar1 >> (0x10U - *(char *)(param_1 + 0x2057) & 0x1f);
          *(char *)(param_1 + 0x2057) = *(char *)(param_1 + 0x2057) + (char)puVar1[1] + -0x10;
        }
        else {
          *(ushort *)(param_1 + 0x2058) = *(ushort *)(param_1 + 0x2058) | *puVar1 << (bVar2 & 0x1f);
          *(char *)(param_1 + 0x2057) = *(char *)(param_1 + 0x2057) + (char)puVar1[1];
        }
        sVar3 = (&DAT_0050a344)[uVar7];
        if (sVar3 != 0) {
          uVar4 = uVar4 - *(short *)(*(int *)(param_1 + 0x20ec) + uVar7 * 2);
          bVar2 = *(byte *)(param_1 + 0x2057);
          local_1c = (char)sVar3;
          if (0x10 - sVar3 < (int)(uint)bVar2) {
            *(ushort *)(param_1 + 0x2058) = *(ushort *)(param_1 + 0x2058) | uVar4 << (bVar2 & 0x1f);
            iVar5 = *(short *)(param_1 + 0x2054) + 2;
            if (iVar5 < 0x2002) {
              FUN_00402a98((undefined4 *)(param_1 + 0x2058),
                           (undefined4 *)(param_1 + 0x34 + (int)*(short *)(param_1 + 0x2054)),2);
              *(short *)(param_1 + 0x2054) = *(short *)(param_1 + 0x2054) + 2;
            }
            else {
              FUN_004f262c(param_1,CONCAT22((short)((uint)iVar5 >> 0x10),
                                            *(undefined2 *)(param_1 + 0x2058)),2);
            }
            *(ushort *)(param_1 + 0x2058) = uVar4 >> (0x10U - *(char *)(param_1 + 0x2057) & 0x1f);
            *(char *)(param_1 + 0x2057) = *(char *)(param_1 + 0x2057) + local_1c + -0x10;
          }
          else {
            *(ushort *)(param_1 + 0x2058) = *(ushort *)(param_1 + 0x2058) | uVar4 << (bVar2 & 0x1f);
            *(char *)(param_1 + 0x2057) = *(char *)(param_1 + 0x2057) + local_1c;
          }
        }
        uVar4 = *(ushort *)(*(int *)(param_1 + 0x20f0) + (uint)local_22 * 2);
        local_22 = local_22 + 1;
        if (uVar4 < 0x100) {
          bVar2 = *(byte *)(*(int *)(param_1 + 0x20f4) + (uint)uVar4);
        }
        else {
          bVar2 = *(byte *)(*(int *)(param_1 + 0x20f4) + (uVar4 >> 7) + 0x100);
        }
        uVar7 = (uint)bVar2;
        puVar1 = (ushort *)(param_3 + uVar7 * 4);
        bVar2 = *(byte *)(param_1 + 0x2057);
        if (0x10 - puVar1[1] < (uint)bVar2) {
          *(ushort *)(param_1 + 0x2058) = *(ushort *)(param_1 + 0x2058) | *puVar1 << (bVar2 & 0x1f);
          iVar5 = *(short *)(param_1 + 0x2054) + 2;
          if (iVar5 < 0x2002) {
            FUN_00402a98((undefined4 *)(param_1 + 0x2058),
                         (undefined4 *)(param_1 + 0x34 + (int)*(short *)(param_1 + 0x2054)),2);
            *(short *)(param_1 + 0x2054) = *(short *)(param_1 + 0x2054) + 2;
          }
          else {
            FUN_004f262c(param_1,CONCAT22((short)((uint)iVar5 >> 0x10),
                                          *(undefined2 *)(param_1 + 0x2058)),2);
          }
          *(ushort *)(param_1 + 0x2058) = *puVar1 >> (0x10U - *(char *)(param_1 + 0x2057) & 0x1f);
          *(char *)(param_1 + 0x2057) = *(char *)(param_1 + 0x2057) + (char)puVar1[1] + -0x10;
        }
        else {
          *(ushort *)(param_1 + 0x2058) = *(ushort *)(param_1 + 0x2058) | *puVar1 << (bVar2 & 0x1f);
          *(char *)(param_1 + 0x2057) = *(char *)(param_1 + 0x2057) + (char)puVar1[1];
        }
        sVar3 = (&DAT_0050a384)[uVar7];
        if (sVar3 != 0) {
          uVar4 = uVar4 - *(short *)(*(int *)(param_1 + 0x20e8) + uVar7 * 2);
          bVar2 = *(byte *)(param_1 + 0x2057);
          local_1c = (char)sVar3;
          if (0x10 - sVar3 < (int)(uint)bVar2) {
            *(ushort *)(param_1 + 0x2058) = *(ushort *)(param_1 + 0x2058) | uVar4 << (bVar2 & 0x1f);
            iVar5 = *(short *)(param_1 + 0x2054) + 2;
            if (iVar5 < 0x2002) {
              FUN_00402a98((undefined4 *)(param_1 + 0x2058),
                           (undefined4 *)(param_1 + 0x34 + (int)*(short *)(param_1 + 0x2054)),2);
              *(short *)(param_1 + 0x2054) = *(short *)(param_1 + 0x2054) + 2;
            }
            else {
              FUN_004f262c(param_1,CONCAT22((short)((uint)iVar5 >> 0x10),
                                            *(undefined2 *)(param_1 + 0x2058)),2);
            }
            *(ushort *)(param_1 + 0x2058) = uVar4 >> (0x10U - *(char *)(param_1 + 0x2057) & 0x1f);
            *(char *)(param_1 + 0x2057) = *(char *)(param_1 + 0x2057) + local_1c + -0x10;
          }
          else {
            *(ushort *)(param_1 + 0x2058) = *(ushort *)(param_1 + 0x2058) | uVar4 << (bVar2 & 0x1f);
            *(char *)(param_1 + 0x2057) = *(char *)(param_1 + 0x2057) + local_1c;
          }
        }
      }
      uVar6 = uVar6 >> 1;
    } while (uVar8 < *(ushort *)(param_1 + 0x20c4));
  }
  puVar1 = (ushort *)(param_2 + 0x400);
  bVar2 = *(byte *)(param_1 + 0x2057);
  if (0x10 - *(ushort *)(param_2 + 0x402) < (uint)bVar2) {
    *(ushort *)(param_1 + 0x2058) = *(ushort *)(param_1 + 0x2058) | *puVar1 << (bVar2 & 0x1f);
    iVar5 = *(short *)(param_1 + 0x2054) + 2;
    if (iVar5 < 0x2002) {
      FUN_00402a98((undefined4 *)(param_1 + 0x2058),
                   (undefined4 *)(param_1 + 0x34 + (int)*(short *)(param_1 + 0x2054)),2);
      *(short *)(param_1 + 0x2054) = *(short *)(param_1 + 0x2054) + 2;
    }
    else {
      FUN_004f262c(param_1,CONCAT22((short)((uint)iVar5 >> 0x10),*(undefined2 *)(param_1 + 0x2058)),
                   2);
    }
    *(ushort *)(param_1 + 0x2058) = *puVar1 >> (0x10U - *(char *)(param_1 + 0x2057) & 0x1f);
    *(char *)(param_1 + 0x2057) = *(char *)(param_1 + 0x2057) + *(char *)(param_2 + 0x402) + -0x10;
  }
  else {
    *(ushort *)(param_1 + 0x2058) = *(ushort *)(param_1 + 0x2058) | *puVar1 << (bVar2 & 0x1f);
    *(char *)(param_1 + 0x2057) = *(char *)(param_1 + 0x2057) + *(char *)(param_2 + 0x402);
  }
  return;
}


