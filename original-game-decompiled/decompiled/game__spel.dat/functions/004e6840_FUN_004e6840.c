
/* ==== FUN_004e6840 @ 004e6840 ==== 
 * signature: undefined4 __cdecl FUN_004e6840(LPCSTR param_1, int * param_2)
 * body: 004e6840-004e6c7a
 */

undefined4 __cdecl FUN_004e6840(LPCSTR param_1,int *param_2)

{
  undefined1 uVar1;
  undefined2 uVar2;
  FILE *pFVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  undefined2 *puVar12;
  undefined1 *puVar13;
  undefined4 *puVar14;
  int local_3c8;
  int local_3bc;
  undefined2 local_3b8;
  undefined1 uStack_3b6;
  undefined4 local_3a0;
  undefined4 local_39c;
  int local_398;
  int local_394;
  undefined4 local_390;
  undefined4 local_38c;
  char local_380;
  char local_37f;
  short local_37c;
  short local_37a;
  short local_378;
  short local_376;
  short local_33e;
  char local_300 [768];
  
  pFVar3 = (FILE *)FUN_004dd6f0(param_1);
  if (pFVar3 == (FILE *)0x0) {
    return 1000;
  }
  if (DAT_0079b77c != 0) {
    FUN_004e51f0((int *)pFVar3,local_300);
  }
  FUN_004dd500((int *)pFVar3,0,0);
  FUN_005a8215(&local_380,0x80,1,(int *)pFVar3);
  FUN_004d9360((byte *)s__s__d____header_read__0060c620);
  if ((pFVar3->_flag & 0x20) != 0) {
    FUN_004dd860(pFVar3);
    return 0;
  }
  FUN_004d9360((byte *)s__s__d____no_error_header_read__0060c5fc);
  FUN_004dad60(param_2);
  if ((local_380 != '\n') || (local_37f != '\x05')) goto LAB_004e6c53;
  local_398 = ((int)local_378 - (int)local_37c) + 1;
  local_3c8 = ((int)local_376 - (int)local_37a) + 1;
  local_39c = 0;
  local_3a0 = 0;
  local_38c = 0;
  local_390 = 0;
  local_394 = local_3c8;
  piVar4 = (int *)FUN_004da520(local_398,local_3c8);
  FUN_004d9360((byte *)s_creation_succesfull_0060c5e4);
  iVar5 = (int)local_33e;
  FUN_004da500(piVar4);
  if (DAT_0079b77c == 0) {
    iVar6 = FUN_004da2a0(piVar4);
    if (0 < local_3c8) {
      do {
        iVar11 = 0;
        do {
          uVar7 = FUN_005a9bd7((undefined4 *)pFVar3);
          if (((byte)uVar7 & 0xc0) == 0xc0) {
            uVar8 = FUN_005a9bd7((undefined4 *)pFVar3);
            uVar1 = (undefined1)uVar8;
            puVar14 = (undefined4 *)(iVar6 + iVar11);
            for (uVar8 = (uVar7 & 0x3f) >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
              *puVar14 = CONCAT22(CONCAT11(uVar1,uVar1),CONCAT11(uVar1,uVar1));
              puVar14 = puVar14 + 1;
            }
            iVar11 = iVar11 + (uVar7 & 0x3f);
            for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
              *(undefined1 *)puVar14 = uVar1;
              puVar14 = (undefined4 *)((int)puVar14 + 1);
            }
          }
          else {
            *(byte *)(iVar6 + iVar11) = (byte)uVar7;
            iVar11 = iVar11 + 1;
          }
        } while (iVar11 < iVar5);
        iVar6 = iVar6 + local_3bc;
        local_3c8 = local_3c8 + -1;
      } while (local_3c8 != 0);
    }
LAB_004e6be5:
    FUN_004da460(piVar4,iVar6);
  }
  else {
    if (DAT_0079b77c == 1) {
      iVar6 = FUN_004da2a0(piVar4);
      if (0 < local_3c8) {
        do {
          iVar11 = 0;
          do {
            uVar7 = FUN_005a9bd7((undefined4 *)pFVar3);
            if (((byte)uVar7 & 0xc0) == 0xc0) {
              uVar8 = uVar7 & 0x3f;
              uVar9 = FUN_005a9bd7((undefined4 *)pFVar3);
              uVar9 = FUN_004e11a0(uVar9 & 0xff,8);
              if (uVar8 != 0) {
                uVar2 = (undefined2)uVar9;
                puVar14 = (undefined4 *)(iVar6 + iVar11 * 2);
                for (uVar9 = uVar8 >> 1; uVar9 != 0; uVar9 = uVar9 - 1) {
                  *puVar14 = CONCAT22(uVar2,uVar2);
                  puVar14 = puVar14 + 1;
                }
                iVar11 = iVar11 + uVar8;
                for (uVar7 = (uint)((uVar7 & 1) != 0); uVar7 != 0; uVar7 = uVar7 - 1) {
                  *(undefined2 *)puVar14 = uVar2;
                  puVar14 = (undefined4 *)((int)puVar14 + 2);
                }
              }
            }
            else {
              uVar7 = FUN_004e11a0(uVar7 & 0xff,8);
              *(short *)(iVar6 + iVar11 * 2) = (short)uVar7;
              iVar11 = iVar11 + 1;
            }
          } while (iVar11 < iVar5);
          iVar6 = iVar6 + local_3bc;
          local_3c8 = local_3c8 + -1;
        } while (local_3c8 != 0);
      }
      goto LAB_004e6be5;
    }
    if (DAT_0079b77c == 2) {
      iVar6 = FUN_004da2a0(piVar4);
      if (0 < local_3c8) {
        do {
          iVar11 = 0;
          do {
            uVar7 = FUN_005a9bd7((undefined4 *)pFVar3);
            if (((byte)uVar7 & 0xc0) == 0xc0) {
              uVar7 = uVar7 & 0x3f;
              uVar8 = FUN_005a9bd7((undefined4 *)pFVar3);
              uVar8 = FUN_004e11a0(uVar8 & 0xff,8);
              if (uVar7 != 0) {
                local_3b8 = (undefined2)uVar8;
                puVar12 = (undefined2 *)(iVar6 + iVar11 * 3);
                uStack_3b6 = (undefined1)(uVar8 >> 0x10);
                iVar11 = iVar11 + uVar7;
                *puVar12 = local_3b8;
                *(undefined1 *)(puVar12 + 1) = uStack_3b6;
                puVar13 = (undefined1 *)((int)puVar12 + 3);
                for (iVar10 = uVar7 * 3 + -3; iVar10 != 0; iVar10 = iVar10 + -1) {
                  *puVar13 = *(undefined1 *)puVar12;
                  puVar12 = (undefined2 *)((int)puVar12 + 1);
                  puVar13 = puVar13 + 1;
                }
              }
            }
            else {
              uVar7 = FUN_004e11a0(uVar7 & 0xff,8);
              puVar12 = (undefined2 *)(iVar6 + iVar11 * 3);
              uStack_3b6 = (undefined1)(uVar7 >> 0x10);
              *puVar12 = (short)uVar7;
              iVar11 = iVar11 + 1;
              *(undefined1 *)(puVar12 + 1) = uStack_3b6;
            }
          } while (iVar11 < iVar5);
          iVar6 = iVar6 + local_3bc;
          local_3c8 = local_3c8 + -1;
        } while (local_3c8 != 0);
      }
      goto LAB_004e6be5;
    }
  }
  FUN_004d9360((byte *)s_blitting_to_destination_0060c674);
  iVar5 = (**(code **)(*param_2 + 0x14))(param_2,&local_390,piVar4,&local_3a0,0x1000000,0);
  if (iVar5 != 0) {
    FUN_004d9c50(iVar5);
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____blitting_error___s__0060c654);
  }
  FUN_004d9360((byte *)s_Release_buffer_surface_0060c63c);
  (**(code **)(*piVar4 + 8))(piVar4);
LAB_004e6c53:
  FUN_004d9360((byte *)s__s__d____closing_0060c5d0);
  FUN_004dd860(pFVar3);
  return 0;
}


