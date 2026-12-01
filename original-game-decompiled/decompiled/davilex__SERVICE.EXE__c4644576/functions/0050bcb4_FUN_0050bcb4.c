
/* ==== FUN_0050bcb4 @ 0050bcb4 ==== 
 * signature: undefined __register FUN_0050bcb4(int param_1, int param_2, int param_3)
 * body: 0050bcb4-0050c268
 */

void FUN_0050bcb4(int param_1,int param_2,int param_3)

{
  ushort *puVar1;
  byte bVar2;
  byte bVar3;
  ushort uVar4;
  ushort uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  ushort uVar9;
  ushort local_26;
  ushort local_24;
  ushort local_20;
  char local_1c;
  
  uVar9 = 0;
  local_26 = 0;
  local_24 = 0;
  uVar7 = 0;
  if (*(short *)(param_1 + 0x20c8) != 0) {
    do {
      if ((uVar9 & 7) == 0) {
        uVar7 = (uint)*(byte *)(*(int *)(param_1 + 0x20dc) + (uint)local_24);
        local_24 = local_24 + 1;
      }
      bVar2 = *(byte *)(*(int *)(param_1 + 0x20e8) + (uint)uVar9);
      uVar9 = uVar9 + 1;
      if ((uVar7 & 1) == 0) {
        puVar1 = (ushort *)(param_2 + (uint)bVar2 * 6);
        bVar2 = *(byte *)(param_1 + 0x2059);
        if ((int)(0x10 - (uint)puVar1[2]) < (int)(uint)bVar2) {
          *(ushort *)(param_1 + 0x205a) = *(ushort *)(param_1 + 0x205a) | *puVar1 << (bVar2 & 0x1f);
          iVar6 = *(int *)(param_1 + 0x2054) + 2;
          if (iVar6 < 0x2002) {
            FUN_00402a70((undefined4 *)(param_1 + 0x205a),
                         (undefined4 *)(param_1 + 0x34 + *(int *)(param_1 + 0x2054)),2);
            *(int *)(param_1 + 0x2054) = *(int *)(param_1 + 0x2054) + 2;
          }
          else {
            FUN_0050c378(param_1,CONCAT22((short)((uint)iVar6 >> 0x10),
                                          *(undefined2 *)(param_1 + 0x205a)),2);
          }
          *(ushort *)(param_1 + 0x205a) = *puVar1 >> (0x10U - *(char *)(param_1 + 0x2059) & 0x1f);
          *(char *)(param_1 + 0x2059) = *(char *)(param_1 + 0x2059) + (char)puVar1[2] + -0x10;
        }
        else {
          *(ushort *)(param_1 + 0x205a) = *(ushort *)(param_1 + 0x205a) | *puVar1 << (bVar2 & 0x1f);
          *(char *)(param_1 + 0x2059) = *(char *)(param_1 + 0x2059) + (char)puVar1[2];
        }
      }
      else {
        uVar8 = (uint)*(byte *)(*(int *)(param_1 + 0x20e4) + (uint)bVar2);
        puVar1 = (ushort *)(param_2 + 6 + (uVar8 + 0x100) * 6);
        bVar3 = *(byte *)(param_1 + 0x2059);
        if ((int)(0x10 - (uint)puVar1[2]) < (int)(uint)bVar3) {
          *(ushort *)(param_1 + 0x205a) = *(ushort *)(param_1 + 0x205a) | *puVar1 << (bVar3 & 0x1f);
          iVar6 = *(int *)(param_1 + 0x2054) + 2;
          if (iVar6 < 0x2002) {
            FUN_00402a70((undefined4 *)(param_1 + 0x205a),
                         (undefined4 *)(param_1 + 0x34 + *(int *)(param_1 + 0x2054)),2);
            *(int *)(param_1 + 0x2054) = *(int *)(param_1 + 0x2054) + 2;
          }
          else {
            FUN_0050c378(param_1,CONCAT22((short)((uint)iVar6 >> 0x10),
                                          *(undefined2 *)(param_1 + 0x205a)),2);
          }
          *(ushort *)(param_1 + 0x205a) = *puVar1 >> (0x10U - *(char *)(param_1 + 0x2059) & 0x1f);
          *(char *)(param_1 + 0x2059) = *(char *)(param_1 + 0x2059) + (char)puVar1[2] + -0x10;
        }
        else {
          *(ushort *)(param_1 + 0x205a) = *(ushort *)(param_1 + 0x205a) | *puVar1 << (bVar3 & 0x1f);
          *(char *)(param_1 + 0x2059) = *(char *)(param_1 + 0x2059) + (char)puVar1[2];
        }
        uVar4 = (&DAT_00524040)[uVar8];
        if (uVar4 != 0) {
          local_20 = (ushort)bVar2 - (short)*(undefined4 *)(*(int *)(param_1 + 0x20f0) + uVar8 * 4);
          bVar2 = *(byte *)(param_1 + 0x2059);
          local_1c = (char)uVar4;
          if ((int)(0x10 - (uint)uVar4) < (int)(uint)bVar2) {
            *(ushort *)(param_1 + 0x205a) =
                 *(ushort *)(param_1 + 0x205a) | local_20 << (bVar2 & 0x1f);
            iVar6 = *(int *)(param_1 + 0x2054) + 2;
            if (iVar6 < 0x2002) {
              FUN_00402a70((undefined4 *)(param_1 + 0x205a),
                           (undefined4 *)(param_1 + 0x34 + *(int *)(param_1 + 0x2054)),2);
              *(int *)(param_1 + 0x2054) = *(int *)(param_1 + 0x2054) + 2;
            }
            else {
              FUN_0050c378(param_1,CONCAT22((short)((uint)iVar6 >> 0x10),
                                            *(undefined2 *)(param_1 + 0x205a)),2);
            }
            *(ushort *)(param_1 + 0x205a) = local_20 >> (0x10U - *(char *)(param_1 + 0x2059) & 0x1f)
            ;
            *(char *)(param_1 + 0x2059) = *(char *)(param_1 + 0x2059) + local_1c + -0x10;
          }
          else {
            *(ushort *)(param_1 + 0x205a) =
                 *(ushort *)(param_1 + 0x205a) | local_20 << (bVar2 & 0x1f);
            *(char *)(param_1 + 0x2059) = *(char *)(param_1 + 0x2059) + local_1c;
          }
        }
        uVar4 = *(ushort *)(*(int *)(param_1 + 0x20f4) + (uint)local_26 * 2);
        local_26 = local_26 + 1;
        if (uVar4 < 0x100) {
          bVar2 = *(byte *)(*(int *)(param_1 + 0x20f8) + (uint)uVar4);
        }
        else {
          bVar2 = *(byte *)(*(int *)(param_1 + 0x20f8) + (uVar4 >> 7) + 0x100);
        }
        uVar8 = (uint)bVar2;
        puVar1 = (ushort *)(param_3 + uVar8 * 6);
        bVar2 = *(byte *)(param_1 + 0x2059);
        if ((int)(0x10 - (uint)puVar1[2]) < (int)(uint)bVar2) {
          *(ushort *)(param_1 + 0x205a) = *(ushort *)(param_1 + 0x205a) | *puVar1 << (bVar2 & 0x1f);
          iVar6 = *(int *)(param_1 + 0x2054) + 2;
          if (iVar6 < 0x2002) {
            FUN_00402a70((undefined4 *)(param_1 + 0x205a),
                         (undefined4 *)(param_1 + 0x34 + *(int *)(param_1 + 0x2054)),2);
            *(int *)(param_1 + 0x2054) = *(int *)(param_1 + 0x2054) + 2;
          }
          else {
            FUN_0050c378(param_1,CONCAT22((short)((uint)iVar6 >> 0x10),
                                          *(undefined2 *)(param_1 + 0x205a)),2);
          }
          *(ushort *)(param_1 + 0x205a) = *puVar1 >> (0x10U - *(char *)(param_1 + 0x2059) & 0x1f);
          *(char *)(param_1 + 0x2059) = *(char *)(param_1 + 0x2059) + (char)puVar1[2] + -0x10;
        }
        else {
          *(ushort *)(param_1 + 0x205a) = *(ushort *)(param_1 + 0x205a) | *puVar1 << (bVar2 & 0x1f);
          *(char *)(param_1 + 0x2059) = *(char *)(param_1 + 0x2059) + (char)puVar1[2];
        }
        uVar5 = (&DAT_00524080)[uVar8];
        if (uVar5 != 0) {
          uVar4 = uVar4 - *(short *)(*(int *)(param_1 + 0x20ec) + uVar8 * 4);
          bVar2 = *(byte *)(param_1 + 0x2059);
          local_1c = (char)uVar5;
          if ((int)(0x10 - (uint)uVar5) < (int)(uint)bVar2) {
            *(ushort *)(param_1 + 0x205a) = *(ushort *)(param_1 + 0x205a) | uVar4 << (bVar2 & 0x1f);
            iVar6 = *(int *)(param_1 + 0x2054) + 2;
            if (iVar6 < 0x2002) {
              FUN_00402a70((undefined4 *)(param_1 + 0x205a),
                           (undefined4 *)(param_1 + 0x34 + *(int *)(param_1 + 0x2054)),2);
              *(int *)(param_1 + 0x2054) = *(int *)(param_1 + 0x2054) + 2;
            }
            else {
              FUN_0050c378(param_1,CONCAT22((short)((uint)iVar6 >> 0x10),
                                            *(undefined2 *)(param_1 + 0x205a)),2);
            }
            *(ushort *)(param_1 + 0x205a) = uVar4 >> (0x10U - *(char *)(param_1 + 0x2059) & 0x1f);
            *(char *)(param_1 + 0x2059) = *(char *)(param_1 + 0x2059) + local_1c + -0x10;
          }
          else {
            *(ushort *)(param_1 + 0x205a) = *(ushort *)(param_1 + 0x205a) | uVar4 << (bVar2 & 0x1f);
            *(char *)(param_1 + 0x2059) = *(char *)(param_1 + 0x2059) + local_1c;
          }
        }
      }
      uVar7 = uVar7 >> 1;
    } while (uVar9 < *(ushort *)(param_1 + 0x20c8));
  }
  puVar1 = (ushort *)(param_2 + 0x600);
  bVar2 = *(byte *)(param_1 + 0x2059);
  if ((int)(0x10 - (uint)*(ushort *)(param_2 + 0x604)) < (int)(uint)bVar2) {
    *(ushort *)(param_1 + 0x205a) = *(ushort *)(param_1 + 0x205a) | *puVar1 << (bVar2 & 0x1f);
    iVar6 = *(int *)(param_1 + 0x2054) + 2;
    if (iVar6 < 0x2002) {
      FUN_00402a70((undefined4 *)(param_1 + 0x205a),
                   (undefined4 *)(param_1 + 0x34 + *(int *)(param_1 + 0x2054)),2);
      *(int *)(param_1 + 0x2054) = *(int *)(param_1 + 0x2054) + 2;
    }
    else {
      FUN_0050c378(param_1,CONCAT22((short)((uint)iVar6 >> 0x10),*(undefined2 *)(param_1 + 0x205a)),
                   2);
    }
    *(ushort *)(param_1 + 0x205a) = *puVar1 >> (0x10U - *(char *)(param_1 + 0x2059) & 0x1f);
    *(char *)(param_1 + 0x2059) = *(char *)(param_1 + 0x2059) + *(char *)(param_2 + 0x604) + -0x10;
  }
  else {
    *(ushort *)(param_1 + 0x205a) = *(ushort *)(param_1 + 0x205a) | *puVar1 << (bVar2 & 0x1f);
    *(char *)(param_1 + 0x2059) = *(char *)(param_1 + 0x2059) + *(char *)(param_2 + 0x604);
  }
  return;
}


