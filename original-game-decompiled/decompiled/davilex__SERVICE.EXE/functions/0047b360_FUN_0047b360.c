
/* ==== FUN_0047b360 @ 0047b360 ==== 
 * signature: undefined __register FUN_0047b360(int param_1)
 * body: 0047b360-0047b85a
 */

void FUN_0047b360(int param_1)

{
  byte *pbVar1;
  char cVar2;
  byte bVar3;
  uint uVar4;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar5;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 uVar6;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  int *in_FS_OFFSET;
  bool bVar7;
  int iVar8;
  int iVar9;
  int iStack_12c;
  code *pcStack_128;
  undefined1 *puStack_124;
  byte local_114 [4];
  undefined1 local_110;
  byte *local_10c;
  byte local_108 [256];
  byte *local_8;
  
  puStack_124 = &stack0xfffffffc;
  local_10c = (byte *)0x0;
  pcStack_128 = thunk_FUN_004038d4;
  iStack_12c = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_12c;
  *(undefined1 *)(param_1 + 0x21) = *(undefined1 *)(param_1 + 0x20);
  iVar9 = 0x47b395;
  FUN_00403e30((int *)(param_1 + 0x14));
  for (local_8 = *(byte **)(param_1 + 0xc); (*local_8 != 0 && (*local_8 < 0x21));
      local_8 = local_8 + 1) {
  }
  uVar5 = extraout_ECX;
  uVar6 = extraout_EDX;
  if ((((*local_8 != 0) && (*local_8 == 0x2f)) && (local_8[1] != 0)) && (local_8[1] == 0x2a)) {
    for (local_8 = local_8 + 2; (*local_8 != 0 && (*local_8 != 0x2a)); local_8 = local_8 + 1) {
    }
    if (((*local_8 == 0x2a) && (local_8[1] != 0)) && (local_8[1] == 0x2f)) {
      local_8 = local_8 + 2;
    }
    else {
      iVar9 = 0;
      FUN_00406310((undefined4 *)PTR_PTR_0050a554,(int *)&local_10c);
      local_114[0] = *local_8;
      local_110 = 2;
      FUN_00463368(local_10c,local_114,0,iVar9);
      uVar5 = extraout_ECX_00;
      uVar6 = extraout_EDX_00;
    }
  }
  for (; (pbVar1 = local_8, *local_8 != 0 && (*local_8 < 0x21)); local_8 = local_8 + 1) {
  }
  *(byte **)(param_1 + 0x10) = local_8;
  uVar4 = (uint)*local_8;
  if (uVar4 < 0x30) {
    if (uVar4 < 0x2b) {
      if (uVar4 == 0x2a) {
        *(undefined1 *)(param_1 + 0x20) = 0xe;
        local_8 = local_8 + 1;
        goto LAB_0047b83d;
      }
      if (uVar4 == 0) {
        *(undefined1 *)(param_1 + 0x20) = 0;
        goto LAB_0047b83d;
      }
      if (uVar4 == 0x27) {
        uVar4 = 0;
        while( true ) {
          local_8 = local_8 + 1;
          if (*local_8 == 0) {
            FUN_00406310((undefined4 *)PTR_PTR_0050a6b0,(int *)&local_10c);
            FUN_004632bc((undefined4 *)local_10c,0);
          }
          if ((*local_8 == 0x27) && (local_8 = local_8 + 1, *local_8 != 0x27)) break;
          if ((int)uVar4 < 0x100) {
            local_108[uVar4] = *local_8;
            uVar4 = uVar4 + 1;
          }
        }
        FUN_00403f14((int *)(param_1 + 0x14),(undefined4 *)local_108,uVar4);
        *(undefined1 *)(param_1 + 0x20) = 3;
        *(undefined1 *)(param_1 + 0x28) = 0;
        goto LAB_0047b83d;
      }
      if (uVar4 == 0x28) {
        *(undefined1 *)(param_1 + 0x20) = 4;
        local_8 = local_8 + 1;
        goto LAB_0047b83d;
      }
      if (uVar4 == 0x29) {
        *(undefined1 *)(param_1 + 0x20) = 5;
        local_8 = local_8 + 1;
        goto LAB_0047b83d;
      }
    }
    else {
      if (uVar4 == 0x2b) {
        *(undefined1 *)(param_1 + 0x20) = 0xc;
        local_8 = local_8 + 1;
        goto LAB_0047b83d;
      }
      if (uVar4 == 0x2c) {
        *(undefined1 *)(param_1 + 0x20) = 0x10;
        local_8 = local_8 + 1;
        goto LAB_0047b83d;
      }
      if (uVar4 == 0x2d) goto LAB_0047b724;
      if (uVar4 == 0x2f) {
        *(undefined1 *)(param_1 + 0x20) = 0xf;
        local_8 = local_8 + 1;
        goto LAB_0047b83d;
      }
    }
  }
  else if (uVar4 < 0x41) {
    if (uVar4 - 0x30 < 10) {
LAB_0047b724:
      cVar2 = *(char *)(param_1 + 0x21);
      if ((((cVar2 == '\x03') || (cVar2 == '\x02')) || (cVar2 == '\x01')) || (cVar2 == '\x05')) {
        *(undefined1 *)(param_1 + 0x20) = 0xd;
        local_8 = local_8 + 1;
      }
      else {
        do {
          do {
            local_8 = local_8 + 1;
            bVar3 = *local_8;
          } while (bVar3 == 0x2b);
        } while ((((byte)(bVar3 - 0x2d) < 2) || ((byte)(bVar3 - 0x30) < 10)) ||
                ((bVar3 == 0x45 || (bVar3 == 0x65))));
        FUN_00403f14((int *)(param_1 + 0x14),(undefined4 *)pbVar1,(int)local_8 - (int)pbVar1);
        *(undefined1 *)(param_1 + 0x20) = 3;
        *(undefined1 *)(param_1 + 0x28) = 1;
      }
      goto LAB_0047b83d;
    }
    if (uVar4 == 0x3c) {
      bVar3 = local_8[1];
      if (bVar3 == 0x3d) {
        local_8 = local_8 + 2;
        *(undefined1 *)(param_1 + 0x20) = 9;
      }
      else if (bVar3 == 0x3e) {
        local_8 = local_8 + 2;
        *(undefined1 *)(param_1 + 0x20) = 7;
      }
      else {
        *(undefined1 *)(param_1 + 0x20) = 0xb;
        local_8 = local_8 + 1;
      }
      goto LAB_0047b83d;
    }
    if (uVar4 == 0x3d) {
      *(undefined1 *)(param_1 + 0x20) = 6;
      local_8 = local_8 + 1;
      goto LAB_0047b83d;
    }
    if (uVar4 == 0x3e) {
      if (local_8[1] == 0x3d) {
        *(undefined1 *)(param_1 + 0x20) = 8;
        local_8 = local_8 + 2;
      }
      else {
        *(undefined1 *)(param_1 + 0x20) = 10;
        local_8 = local_8 + 1;
      }
      goto LAB_0047b83d;
    }
  }
  else if (uVar4 < 0x60) {
    if ((uVar4 == 0x5f) || (uVar4 - 0x41 < 0x1a)) {
LAB_0047b4fa:
      if (PTR_DAT_0050aa88[8] == '\0') {
        do {
          local_8 = local_8 + 1;
          bVar3 = *local_8 - 0x28;
          bVar7 = bVar3 < 0x57;
          if (bVar3 < 0x58) {
            bVar7 = ((byte)(&DAT_0047b86c)[(int)(bVar3 & 0x7f) >> 3] >> (bVar3 & 7) & 1) != 0;
          }
        } while (bVar7);
      }
      else {
        FUN_0047b304((undefined4 *)&DAT_0047b878,uVar6,uVar5,(int)&stack0xfffffffc);
      }
      FUN_00403f14((int *)(param_1 + 0x14),(undefined4 *)pbVar1,(int)local_8 - (int)pbVar1);
      *(undefined1 *)(param_1 + 0x20) = 1;
      iVar8 = FUN_00408f34(*(char **)(param_1 + 0x14),"LIKE");
      if (iVar8 == 0) {
        *(undefined1 *)(param_1 + 0x20) = 0x11;
      }
      else {
        iVar8 = FUN_00408f34(*(char **)(param_1 + 0x14),"IN");
        if (iVar8 == 0) {
          *(undefined1 *)(param_1 + 0x20) = 0x14;
        }
        else {
          iVar8 = FUN_00408f34(*(char **)(param_1 + 0x14),"IS");
          if (iVar8 == 0) {
            for (; (pbVar1 = local_8, *local_8 != 0 && (*local_8 < 0x21)); local_8 = local_8 + 1) {
            }
            FUN_0047b304((undefined4 *)&DAT_0047b8c0,extraout_EDX_01,extraout_ECX_01,
                         (int)&stack0xfffffffc);
            FUN_00403f14((int *)(param_1 + 0x14),(undefined4 *)pbVar1,(int)local_8 - (int)pbVar1);
            iVar8 = FUN_00408f34(*(char **)(param_1 + 0x14),"NOT");
            if (iVar8 == 0) {
              for (; (pbVar1 = local_8, *local_8 != 0 && (*local_8 < 0x21)); local_8 = local_8 + 1)
              {
              }
              FUN_0047b304((undefined4 *)&DAT_0047b8c0,extraout_EDX_02,extraout_ECX_02,
                           (int)&stack0xfffffffc);
              FUN_00403f14((int *)(param_1 + 0x14),(undefined4 *)pbVar1,(int)local_8 - (int)pbVar1);
              iVar8 = FUN_00408f34(*(char **)(param_1 + 0x14),"NULL");
              if (iVar8 == 0) {
                *(undefined1 *)(param_1 + 0x20) = 0x13;
              }
              else {
                FUN_00406310((undefined4 *)PTR_PTR_0050a664,(int *)&local_10c);
                FUN_004632bc((undefined4 *)local_10c,0);
              }
            }
            else {
              iVar8 = FUN_00408f34(*(char **)(param_1 + 0x14),"NULL");
              if (iVar8 == 0) {
                *(undefined1 *)(param_1 + 0x20) = 0x12;
              }
              else {
                FUN_00406310((undefined4 *)PTR_PTR_0050a664,(int *)&local_10c);
                FUN_004632bc((undefined4 *)local_10c,0);
              }
            }
          }
        }
      }
      goto LAB_0047b83d;
    }
    if (uVar4 - 0x41 == 0x1a) {
      pbVar1 = local_8 + 1;
      local_8 = pbVar1;
      local_8 = (byte *)FUN_0040d74c(pbVar1,']');
      if (local_8 == (byte *)0x0) {
        FUN_00406310((undefined4 *)PTR_PTR_0050a89c,(int *)&local_10c);
        FUN_004632bc((undefined4 *)local_10c,0);
      }
      FUN_00403f14((int *)(param_1 + 0x14),(undefined4 *)pbVar1,(int)local_8 - (int)pbVar1);
      *(undefined1 *)(param_1 + 0x20) = 2;
      local_8 = local_8 + 1;
      goto LAB_0047b83d;
    }
  }
  else if ((uVar4 - 0x61 < 0x1a) || (uVar4 - 0x81 < 0x7e)) goto LAB_0047b4fa;
  iVar8 = 0;
  FUN_00406310((undefined4 *)PTR_PTR_0050a554,(int *)&local_10c);
  local_114[0] = *local_8;
  local_110 = 2;
  FUN_00463368(local_10c,local_114,0,iVar8);
LAB_0047b83d:
  *(byte **)(param_1 + 0xc) = local_8;
  *in_FS_OFFSET = iVar9;
  pcStack_128 = FUN_0047b862;
  iStack_12c = 0x47b85a;
  FUN_00403e30((int *)&local_10c);
  return;
}


