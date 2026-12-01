
/* ==== FUN_004e5810 @ 004e5810 ==== 
 * signature: undefined4 __cdecl FUN_004e5810(int param_1, LPCSTR param_2, byte param_3)
 * body: 004e5810-004e5933;004e593d-004e5c14
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004e5934-004e593c
 */

undefined4 __cdecl FUN_004e5810(int param_1,LPCSTR param_2,byte param_3)

{
  undefined1 uVar1;
  undefined2 uVar2;
  FILE *pFVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  undefined2 *puVar12;
  undefined1 *puVar13;
  undefined4 *puVar14;
  int iStack_39c;
  int local_390;
  undefined2 local_38c;
  undefined1 uStack_38a;
  char local_380;
  char cStack_37f;
  short sStack_37a;
  short sStack_376;
  short local_33e;
  char local_300 [768];
  
  pFVar3 = (FILE *)FUN_004dd6f0(param_2);
  if (pFVar3 == (FILE *)0x0) {
    return 1000;
  }
  if ((param_3 & 2) != 0) {
    FUN_004e51f0((int *)pFVar3,local_300);
  }
  FUN_004dd500((int *)pFVar3,0,0);
  FUN_005a8215(&local_380,0x80,1,(int *)pFVar3);
  if ((pFVar3->_flag & 0x20) != 0) {
    FUN_005a7fdc(pFVar3);
    return 0x3e9;
  }
  if ((((param_3 & 1) != 0) && (local_380 == '\n')) && (cStack_37f == '\x05')) {
    iStack_39c = ((int)sStack_376 - (int)sStack_37a) + 1;
    if (DAT_006096c4 < iStack_39c) {
      iStack_39c = DAT_006096c4;
    }
    FUN_004d9360((byte *)s_bpl__d__width__d_0060c5bc);
    iVar4 = (int)local_33e;
    if (DAT_006096c4 <= iStack_39c) {
      iStack_39c = DAT_006096c4;
    }
    if (param_1 == 0) {
      local_390 = DAT_0079b5dc;
      piVar5 = DAT_0079b65c;
    }
    else if (param_1 == 1) {
      local_390 = DAT_0079b648;
      piVar5 = DAT_0079b660;
    }
    else {
      if (param_1 != 2) {
                    /* WARNING: Subroutine does not return */
        FUN_004d95e0((byte *)s__s__d____unidentified_focus_erro_0060a1f0);
      }
      local_390 = DAT_0079b658;
      piVar5 = DAT_0079b640;
    }
    FUN_004da500(piVar5);
    if (DAT_0079b77c == 0) {
      iVar6 = FUN_004da0d0(param_1);
      if (0 < iStack_39c) {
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
          } while (iVar11 < iVar4);
          iVar6 = iVar6 + local_390;
          iStack_39c = iStack_39c + -1;
        } while (iStack_39c != 0);
      }
    }
    else {
      if (DAT_0079b77c != 1) {
        if (DAT_0079b77c == 2) {
          iVar6 = FUN_004da0d0(param_1);
          if (0 < iStack_39c) {
            do {
              iVar11 = 0;
              do {
                uVar7 = FUN_005a9bd7((undefined4 *)pFVar3);
                if (((byte)uVar7 & 0xc0) == 0xc0) {
                  uVar7 = uVar7 & 0x3f;
                  uVar8 = FUN_005a9bd7((undefined4 *)pFVar3);
                  uVar8 = FUN_004e11a0(uVar8 & 0xff,8);
                  if (uVar7 != 0) {
                    local_38c = (undefined2)uVar8;
                    puVar12 = (undefined2 *)(iVar6 + iVar11 * 3);
                    uStack_38a = (undefined1)(uVar8 >> 0x10);
                    iVar11 = iVar11 + uVar7;
                    *puVar12 = local_38c;
                    *(undefined1 *)(puVar12 + 1) = uStack_38a;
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
                  local_38c = (undefined2)uVar7;
                  puVar12 = (undefined2 *)(iVar6 + iVar11 * 3);
                  uStack_38a = (undefined1)(uVar7 >> 0x10);
                  iVar11 = iVar11 + 1;
                  *puVar12 = local_38c;
                  *(undefined1 *)(puVar12 + 1) = uStack_38a;
                }
              } while (iVar11 < iVar4);
              iVar6 = iVar6 + local_390;
              iStack_39c = iStack_39c + -1;
            } while (iStack_39c != 0);
          }
          FUN_004da3c0(param_1,iVar6);
        }
        goto LAB_004e5be2;
      }
      iVar6 = FUN_004da0d0(param_1);
      if (0 < iStack_39c) {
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
          } while (iVar11 < iVar4);
          iVar6 = iVar6 + local_390;
          iStack_39c = iStack_39c + -1;
        } while (iStack_39c != 0);
      }
    }
    FUN_004da3c0(param_1,iVar6);
  }
LAB_004e5be2:
  if ((param_3 & 6) == 6) {
    FUN_004e36f0(DAT_0079b7a0,0,0x100);
  }
  FUN_004dd860(pFVar3);
  return 0;
}


