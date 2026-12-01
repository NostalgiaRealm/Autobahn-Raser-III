
/* ==== FUN_004e53e0 @ 004e53e0 ==== 
 * signature: undefined4 __cdecl FUN_004e53e0(LPCSTR param_1, byte param_2)
 * body: 004e53e0-004e55e9;004e5613-004e574d
 */

undefined4 __cdecl FUN_004e53e0(LPCSTR param_1,byte param_2)

{
  undefined1 uVar1;
  undefined2 uVar2;
  FILE *pFVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined2 *puVar13;
  undefined1 *puVar14;
  undefined4 *puVar15;
  int local_3c0;
  int local_3b8;
  undefined2 local_3b0;
  undefined1 uStack_3ae;
  undefined4 uStack_3a0;
  undefined4 uStack_39c;
  int iStack_398;
  int iStack_394;
  undefined4 uStack_390;
  undefined4 uStack_38c;
  undefined4 uStack_388;
  int iStack_384;
  char local_380;
  char local_37f;
  short local_37a;
  short local_376;
  short local_33e;
  char local_300 [768];
  
  pFVar3 = (FILE *)FUN_004dd6f0(param_1);
  if (pFVar3 == (FILE *)0x0) {
    return 1000;
  }
  if ((param_2 & 2) != 0) {
    FUN_004e51f0((int *)pFVar3,local_300);
  }
  FUN_004dd500((int *)pFVar3,0,0);
  FUN_005a8215(&local_380,0x80,1,(int *)pFVar3);
  iVar9 = DAT_0079b658;
  if ((pFVar3->_flag & 0x20) != 0) {
    FUN_005a7fdc(pFVar3);
    return 0x3e9;
  }
  if ((((param_2 & 1) != 0) && (local_380 == '\n')) && (local_37f == '\x05')) {
    local_3b8 = ((int)local_376 - (int)local_37a) + 1;
    if (DAT_006096c4 < local_3b8) {
      local_3b8 = DAT_006096c4;
    }
    iVar10 = (int)local_33e;
    local_3c0 = local_3b8;
    if (DAT_006096c4 <= local_3b8) {
      local_3c0 = DAT_006096c4;
    }
    FUN_004da500(DAT_0079b640);
    if (DAT_0079b77c == 0) {
      iVar4 = FUN_004da0d0(2);
      if (0 < local_3c0) {
        do {
          iVar12 = 0;
          do {
            uVar5 = FUN_005a9bd7((undefined4 *)pFVar3);
            if (((byte)uVar5 & 0xc0) == 0xc0) {
              uVar6 = FUN_005a9bd7((undefined4 *)pFVar3);
              uVar1 = (undefined1)uVar6;
              puVar15 = (undefined4 *)(iVar4 + iVar12);
              for (uVar6 = (uVar5 & 0x3f) >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
                *puVar15 = CONCAT22(CONCAT11(uVar1,uVar1),CONCAT11(uVar1,uVar1));
                puVar15 = puVar15 + 1;
              }
              iVar12 = iVar12 + (uVar5 & 0x3f);
              for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
                *(undefined1 *)puVar15 = uVar1;
                puVar15 = (undefined4 *)((int)puVar15 + 1);
              }
            }
            else {
              *(byte *)(iVar4 + iVar12) = (byte)uVar5;
              iVar12 = iVar12 + 1;
            }
          } while (iVar12 < iVar10);
          iVar4 = iVar4 + iVar9;
          local_3c0 = local_3c0 + -1;
        } while (local_3c0 != 0);
      }
    }
    else {
      if (DAT_0079b77c != 1) {
        if (DAT_0079b77c == 2) {
          iVar4 = FUN_004da0d0(2);
          if (0 < local_3c0) {
            do {
              iVar12 = 0;
              do {
                uVar5 = FUN_005a9bd7((undefined4 *)pFVar3);
                if (((byte)uVar5 & 0xc0) == 0xc0) {
                  uVar5 = uVar5 & 0x3f;
                  uVar6 = FUN_005a9bd7((undefined4 *)pFVar3);
                  uVar6 = FUN_004e11a0(uVar6 & 0xff,8);
                  if (uVar5 != 0) {
                    local_3b0 = (undefined2)uVar6;
                    puVar13 = (undefined2 *)(iVar4 + iVar12 * 3);
                    uStack_3ae = (undefined1)(uVar6 >> 0x10);
                    iVar12 = iVar12 + uVar5;
                    *puVar13 = local_3b0;
                    *(undefined1 *)(puVar13 + 1) = uStack_3ae;
                    puVar14 = (undefined1 *)((int)puVar13 + 3);
                    for (iVar11 = uVar5 * 3 + -3; iVar11 != 0; iVar11 = iVar11 + -1) {
                      *puVar14 = *(undefined1 *)puVar13;
                      puVar13 = (undefined2 *)((int)puVar13 + 1);
                      puVar14 = puVar14 + 1;
                    }
                  }
                }
                else {
                  uVar5 = FUN_004e11a0(uVar5 & 0xff,8);
                  local_3b0 = (undefined2)uVar5;
                  puVar13 = (undefined2 *)(iVar4 + iVar12 * 3);
                  uStack_3ae = (undefined1)(uVar5 >> 0x10);
                  iVar12 = iVar12 + 1;
                  *puVar13 = local_3b0;
                  *(undefined1 *)(puVar13 + 1) = uStack_3ae;
                }
              } while (iVar12 < iVar10);
              iVar4 = iVar4 + iVar9;
              local_3c0 = local_3c0 + -1;
            } while (local_3c0 != 0);
          }
          FUN_004da3c0(2,iVar4);
        }
        goto code_r0x004e55ea;
      }
      iVar4 = FUN_004da0d0(2);
      if (0 < local_3c0) {
        do {
          iVar12 = 0;
          do {
            uVar5 = FUN_005a9bd7((undefined4 *)pFVar3);
            if (((byte)uVar5 & 0xc0) == 0xc0) {
              uVar6 = uVar5 & 0x3f;
              uVar7 = FUN_005a9bd7((undefined4 *)pFVar3);
              uVar7 = FUN_004e11a0(uVar7 & 0xff,8);
              if (uVar6 != 0) {
                uVar2 = (undefined2)uVar7;
                puVar15 = (undefined4 *)(iVar4 + iVar12 * 2);
                for (uVar7 = uVar6 >> 1; uVar7 != 0; uVar7 = uVar7 - 1) {
                  *puVar15 = CONCAT22(uVar2,uVar2);
                  puVar15 = puVar15 + 1;
                }
                iVar12 = iVar12 + uVar6;
                for (uVar5 = (uint)((uVar5 & 1) != 0); uVar5 != 0; uVar5 = uVar5 - 1) {
                  *(undefined2 *)puVar15 = uVar2;
                  puVar15 = (undefined4 *)((int)puVar15 + 2);
                }
              }
            }
            else {
              uVar5 = FUN_004e11a0(uVar5 & 0xff,8);
              *(short *)(iVar4 + iVar12 * 2) = (short)uVar5;
              iVar12 = iVar12 + 1;
            }
          } while (iVar12 < iVar10);
          iVar4 = iVar4 + iVar9;
          local_3c0 = local_3c0 + -1;
        } while (local_3c0 != 0);
      }
    }
    FUN_004da3c0(2,iVar4);
    uVar8 = FUN_004e55ea();
    return uVar8;
  }
code_r0x004e55ea:
  if ((param_2 & 6) == 6) {
    FUN_004e36f0(DAT_0079b7a0,0,0x100);
  }
  if ((param_2 & 8) != 0) {
    if ((param_2 & 0x10) == 0) {
      FUN_004dafc0();
    }
    else {
      iStack_398 = (int)local_33e;
      uStack_388 = DAT_006096c0;
      iStack_384 = DAT_006096c4;
      uStack_3a0 = 0;
      uStack_39c = 0;
      uStack_390 = 0;
      uStack_38c = 0;
      iStack_394 = local_3b8;
      iVar9 = (**(code **)(*DAT_0079b65c + 0x14))
                        (DAT_0079b65c,&uStack_390,DAT_0079b640,&uStack_3a0,0x1000000,0);
      if (iVar9 != 0) {
        FUN_004d9c50(iVar9);
                    /* WARNING: Subroutine does not return */
        FUN_004d95e0((byte *)s__s__d____blitting_error___s___00609988);
      }
    }
  }
  FUN_004dd860(pFVar3);
  return 0;
}


