
/* ==== FUN_004e6c7b @ 004e6c7b ==== 
 * signature: undefined4 __cdecl FUN_004e6c7b(LPCSTR param_1, int * param_2, int param_3, int param_4)
 * body: 004e6c7b-004e70a3
 */

undefined4 __cdecl FUN_004e6c7b(LPCSTR param_1,int *param_2,int param_3,int param_4)

{
  undefined1 uVar1;
  undefined2 uVar2;
  FILE *pFVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined2 *puVar12;
  undefined1 *puVar13;
  undefined4 *puVar14;
  int local_c8;
  int local_bc;
  undefined2 local_b8;
  undefined1 uStack_b6;
  int local_a8;
  int local_a4;
  int local_a0;
  int local_9c;
  undefined4 local_98;
  undefined4 local_94;
  int local_90;
  int local_8c;
  char local_80;
  char local_7f;
  short local_7c;
  short local_7a;
  short local_78;
  short local_76;
  short local_3e;
  
  pFVar3 = (FILE *)FUN_004dd6f0(param_1);
  if (pFVar3 == (FILE *)0x0) {
    return 1000;
  }
  FUN_005a8215(&local_80,0x80,1,(int *)pFVar3);
  FUN_004d9360((byte *)s__s__d____header_read__0060c620);
  if ((pFVar3->_flag & 0x20) != 0) {
    FUN_004dd860(pFVar3);
    return 0;
  }
  FUN_004d9360((byte *)s__s__d____no_error_header_read__0060c5fc);
  FUN_004dad60(param_2);
  if ((local_80 != '\n') || (local_7f != '\x05')) goto LAB_004e707c;
  local_90 = ((int)local_78 - (int)local_7c) + 1;
  local_c8 = ((int)local_76 - (int)local_7a) + 1;
  local_a4 = param_4;
  local_9c = local_c8 + param_4;
  local_a8 = param_3;
  local_a0 = param_3 + local_90;
  local_94 = 0;
  local_98 = 0;
  local_8c = local_c8;
  piVar4 = (int *)FUN_004da520(local_90,local_c8);
  FUN_004d9360((byte *)s_creation_succesfull_0060c5e4);
  iVar10 = (int)local_3e;
  FUN_004da500(piVar4);
  if (DAT_0079b77c == 0) {
    iVar5 = FUN_004da2a0(piVar4);
    if (0 < local_c8) {
      do {
        iVar11 = 0;
        do {
          uVar6 = FUN_005a9bd7((undefined4 *)pFVar3);
          if (((byte)uVar6 & 0xc0) == 0xc0) {
            uVar7 = FUN_005a9bd7((undefined4 *)pFVar3);
            uVar1 = (undefined1)uVar7;
            puVar14 = (undefined4 *)(iVar5 + iVar11);
            for (uVar7 = (uVar6 & 0x3f) >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
              *puVar14 = CONCAT22(CONCAT11(uVar1,uVar1),CONCAT11(uVar1,uVar1));
              puVar14 = puVar14 + 1;
            }
            iVar11 = iVar11 + (uVar6 & 0x3f);
            for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
              *(undefined1 *)puVar14 = uVar1;
              puVar14 = (undefined4 *)((int)puVar14 + 1);
            }
          }
          else {
            *(byte *)(iVar5 + iVar11) = (byte)uVar6;
            iVar11 = iVar11 + 1;
          }
        } while (iVar11 < iVar10);
        iVar5 = iVar5 + local_bc;
        local_c8 = local_c8 + -1;
      } while (local_c8 != 0);
    }
LAB_004e700e:
    FUN_004da460(piVar4,iVar5);
  }
  else {
    if (DAT_0079b77c == 1) {
      iVar5 = FUN_004da2a0(piVar4);
      if (0 < local_c8) {
        do {
          iVar11 = 0;
          do {
            uVar6 = FUN_005a9bd7((undefined4 *)pFVar3);
            if (((byte)uVar6 & 0xc0) == 0xc0) {
              uVar7 = uVar6 & 0x3f;
              uVar8 = FUN_005a9bd7((undefined4 *)pFVar3);
              uVar8 = FUN_004e11a0(uVar8 & 0xff,8);
              if (uVar7 != 0) {
                uVar2 = (undefined2)uVar8;
                puVar14 = (undefined4 *)(iVar5 + iVar11 * 2);
                for (uVar8 = uVar7 >> 1; uVar8 != 0; uVar8 = uVar8 - 1) {
                  *puVar14 = CONCAT22(uVar2,uVar2);
                  puVar14 = puVar14 + 1;
                }
                iVar11 = iVar11 + uVar7;
                for (uVar6 = (uint)((uVar6 & 1) != 0); uVar6 != 0; uVar6 = uVar6 - 1) {
                  *(undefined2 *)puVar14 = uVar2;
                  puVar14 = (undefined4 *)((int)puVar14 + 2);
                }
              }
            }
            else {
              uVar6 = FUN_004e11a0(uVar6 & 0xff,8);
              *(short *)(iVar5 + iVar11 * 2) = (short)uVar6;
              iVar11 = iVar11 + 1;
            }
          } while (iVar11 < iVar10);
          iVar5 = iVar5 + local_bc;
          local_c8 = local_c8 + -1;
        } while (local_c8 != 0);
      }
      goto LAB_004e700e;
    }
    if (DAT_0079b77c == 2) {
      iVar5 = FUN_004da2a0(piVar4);
      if (0 < local_c8) {
        do {
          iVar11 = 0;
          do {
            uVar6 = FUN_005a9bd7((undefined4 *)pFVar3);
            if (((byte)uVar6 & 0xc0) == 0xc0) {
              uVar6 = uVar6 & 0x3f;
              uVar7 = FUN_005a9bd7((undefined4 *)pFVar3);
              uVar7 = FUN_004e11a0(uVar7 & 0xff,8);
              if (uVar6 != 0) {
                puVar12 = (undefined2 *)(iVar5 + iVar11 * 3);
                uStack_b6 = (undefined1)(uVar7 >> 0x10);
                iVar11 = iVar11 + uVar6;
                *puVar12 = (short)uVar7;
                *(undefined1 *)(puVar12 + 1) = uStack_b6;
                puVar13 = (undefined1 *)((int)puVar12 + 3);
                for (iVar9 = uVar6 * 3 + -3; iVar9 != 0; iVar9 = iVar9 + -1) {
                  *puVar13 = *(undefined1 *)puVar12;
                  puVar12 = (undefined2 *)((int)puVar12 + 1);
                  puVar13 = puVar13 + 1;
                }
              }
            }
            else {
              uVar6 = FUN_004e11a0(uVar6 & 0xff,8);
              local_b8 = (undefined2)uVar6;
              puVar12 = (undefined2 *)(iVar5 + iVar11 * 3);
              uStack_b6 = (undefined1)(uVar6 >> 0x10);
              iVar11 = iVar11 + 1;
              *puVar12 = local_b8;
              *(undefined1 *)(puVar12 + 1) = uStack_b6;
            }
          } while (iVar11 < iVar10);
          iVar5 = iVar5 + local_bc;
          local_c8 = local_c8 + -1;
        } while (local_c8 != 0);
      }
      goto LAB_004e700e;
    }
  }
  FUN_004d9360((byte *)s_blitting_to_destination_0060c674);
  iVar10 = (**(code **)(*param_2 + 0x14))(param_2,&local_a8,piVar4,&local_98,0x1000000,0);
  if (iVar10 != 0) {
    FUN_004d9c50(iVar10);
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____blitting_error___s__0060c654);
  }
  FUN_004d9360((byte *)s_Release_buffer_surface_0060c63c);
  (**(code **)(*piVar4 + 8))(piVar4);
LAB_004e707c:
  FUN_004d9360((byte *)s__s__d____closing_0060c5d0);
  FUN_004dd860(pFVar3);
  return 0;
}


