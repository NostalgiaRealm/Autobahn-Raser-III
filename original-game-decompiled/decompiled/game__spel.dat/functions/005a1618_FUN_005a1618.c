
/* ==== FUN_005a1618 @ 005a1618 ==== 
 * signature: undefined1 * __stdcall FUN_005a1618(void)
 * body: 005a1618-005a1eb8
 */

undefined1 * FUN_005a1618(void)

{
  short sVar1;
  undefined4 *this;
  int *piVar2;
  undefined4 uVar3;
  undefined1 *this_00;
  bool bVar4;
  char cVar5;
  short sVar6;
  int *piVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  undefined2 uVar14;
  undefined2 extraout_var;
  char *pcVar10;
  undefined2 extraout_var_00;
  char *pcVar11;
  undefined2 extraout_var_01;
  void *pvVar12;
  uint uVar13;
  short *psVar15;
  int unaff_EBP;
  uint uVar16;
  int iVar17;
  
  FUN_005ab01c();
  *(undefined4 *)(unaff_EBP + -0x74) = 0;
  if (*(char *)(unaff_EBP + 0x14) == '\0') {
    FUN_004f8f90(*(void **)(unaff_EBP + 0x18),(int *)(unaff_EBP + -0x40));
    *(undefined4 *)(unaff_EBP + -4) = 2;
    piVar7 = (int *)FUN_005a352a();
    *(int **)(unaff_EBP + -0x24) = piVar7;
  }
  else {
    FUN_004f8f90(*(void **)(unaff_EBP + 0x18),(int *)(unaff_EBP + -0x40));
    *(undefined4 *)(unaff_EBP + -4) = 1;
    piVar7 = (int *)FUN_005a35ed();
    *(int **)(unaff_EBP + -0x24) = piVar7;
  }
  std::locale::~locale((locale *)(unaff_EBP + -0x40));
  FUN_004f8f90(*(void **)(unaff_EBP + 0x18),(int *)(unaff_EBP + -0x6c));
  *(undefined4 *)(unaff_EBP + -4) = 3;
  uVar8 = FUN_005a2f0a();
  *(undefined1 *)(unaff_EBP + -4) = 0;
  *(undefined4 *)(unaff_EBP + -0x28) = uVar8;
  std::locale::~locale((locale *)(unaff_EBP + -0x6c));
  *(undefined1 *)(unaff_EBP + 0x17) = 0;
  *(undefined1 *)(unaff_EBP + -0xd) = 0;
  *(undefined1 *)(unaff_EBP + -0x3c) = *(undefined1 *)(unaff_EBP + 0x17);
  FUN_005a2b91((void *)(unaff_EBP + -0x3c),'\0');
  *(undefined4 *)(unaff_EBP + -4) = 4;
  *(undefined1 *)(unaff_EBP + -0x68) = *(undefined1 *)(unaff_EBP + 0x17);
  FUN_005a2b91((void *)(unaff_EBP + -0x68),'\0');
  iVar17 = *piVar7;
  *(undefined1 *)(unaff_EBP + -4) = 5;
  puVar9 = (undefined4 *)(**(code **)(iVar17 + 0x24))(unaff_EBP + -0x58);
  this = *(undefined4 **)(unaff_EBP + 0xc);
  *(undefined4 *)(unaff_EBP + -0x70) = *puVar9;
  *(undefined4 *)(unaff_EBP + -0x2c) = 0;
  do {
    uVar13 = *(uint *)(unaff_EBP + -0x2c);
    if (3 < uVar13) break;
    cVar5 = *(char *)(unaff_EBP + -0x70 + uVar13);
    if (cVar5 == '$') {
      FUN_005a2be5(piVar7,unaff_EBP + -0x54);
      *(undefined1 *)(unaff_EBP + -4) = 6;
      if ((*(byte *)(*(int *)(unaff_EBP + 0x18) + 0xc) & 8) == 0) {
        if (((*(int *)(unaff_EBP + -0x2c) != 3) || (*(int *)(unaff_EBP + -0x34) != 0)) &&
           (uVar8 = FUN_005a3c00(this,*(int **)(unaff_EBP + 0x10)), (char)uVar8 == '\0')) {
          if (*(char *)(this + 1) == '\0') {
            Peek(this);
          }
          psVar15 = *(short **)(unaff_EBP + -0x50);
          if (psVar15 == (short *)0x0) {
            psVar15 = &DAT_005cca18;
          }
          if (*(short *)((int)this + 6) == *psVar15) goto LAB_005a1d1d;
        }
        FUN_005a2a70((void *)(unaff_EBP + -0x54),0,0xffffffff);
      }
LAB_005a1d1d:
      FUN_005a2adc((void *)(unaff_EBP + -0x54));
      for (psVar15 = *(short **)(unaff_EBP + -0x50);
          (uVar8 = FUN_005a3c00(this,*(int **)(unaff_EBP + 0x10)), (char)uVar8 == '\0' &&
          (FUN_005a2adc((void *)(unaff_EBP + -0x54)),
          psVar15 !=
          (short *)(-(uint)(*(int *)(unaff_EBP + -0x50) != 0) &
                   *(int *)(unaff_EBP + -0x50) + *(int *)(unaff_EBP + -0x4c) * 2)));
          psVar15 = psVar15 + 1) {
        if (*(char *)(this + 1) == '\0') {
          Peek(this);
        }
        if (*(short *)((int)this + 6) != *psVar15) break;
        FUN_005a277a(this);
      }
      FUN_005a2adc((void *)(unaff_EBP + -0x54));
      if (psVar15 !=
          (short *)(-(uint)(*(int *)(unaff_EBP + -0x50) != 0) &
                   *(int *)(unaff_EBP + -0x50) + *(int *)(unaff_EBP + -0x4c) * 2)) {
        *(undefined1 *)(unaff_EBP + 0x17) = 1;
      }
      *(undefined1 *)(unaff_EBP + -4) = 5;
      FUN_005a2b91((void *)(unaff_EBP + -0x54),'\x01');
    }
    else if (cVar5 == '+') {
      uVar8 = FUN_005a3c00(this,*(int **)(unaff_EBP + 0x10));
      if ((char)uVar8 == '\0') {
        iVar17 = FUN_005a2bfc(piVar7,unaff_EBP + -0xc0);
        iVar17 = *(int *)(iVar17 + 8);
        *(undefined1 *)(unaff_EBP + -4) = 7;
        if (iVar17 == 0) {
LAB_005a1b82:
          bVar4 = false;
        }
        else {
          pvVar12 = (void *)FUN_005a2bfc(piVar7,unaff_EBP + -0xe0);
          iVar17 = *(int *)((int)pvVar12 + 4);
          *(undefined1 *)(unaff_EBP + -4) = 8;
          if (iVar17 == 0) {
            psVar15 = &DAT_005cca18;
          }
          else {
            FUN_005a2adc(pvVar12);
            psVar15 = *(short **)((int)pvVar12 + 4);
          }
          if (*(char *)(this + 1) == '\0') {
            Peek(this);
          }
          sVar6 = *psVar15;
          sVar1 = *(short *)((int)this + 6);
          *(undefined1 *)(unaff_EBP + -4) = 7;
          FUN_005a2b91((void *)(unaff_EBP + -0xe0),'\x01');
          if (sVar6 != sVar1) goto LAB_005a1b82;
          bVar4 = true;
        }
        *(undefined1 *)(unaff_EBP + -4) = 5;
        FUN_005a2b91((void *)(unaff_EBP + -0xc0),'\x01');
        if (bVar4) {
          FUN_005a277a(this);
          pvVar12 = (void *)FUN_005a2bfc(piVar7,unaff_EBP + -0xa0);
          *(undefined1 *)(unaff_EBP + -4) = 9;
          FUN_005a281e((void *)(unaff_EBP + -0x3c),pvVar12,0,0xffffffff);
          *(undefined1 *)(unaff_EBP + -4) = 5;
          pvVar12 = (void *)(unaff_EBP + -0xa0);
        }
        else {
          iVar17 = FUN_005a2c13(piVar7,unaff_EBP + -0xd0);
          iVar17 = *(int *)(iVar17 + 8);
          *(undefined1 *)(unaff_EBP + -4) = 10;
          if (iVar17 == 0) {
LAB_005a1c47:
            bVar4 = false;
          }
          else {
            pvVar12 = (void *)FUN_005a2c13(piVar7,unaff_EBP + -0xb0);
            iVar17 = *(int *)((int)pvVar12 + 4);
            *(undefined1 *)(unaff_EBP + -4) = 0xb;
            if (iVar17 == 0) {
              psVar15 = &DAT_005cca18;
            }
            else {
              FUN_005a2adc(pvVar12);
              psVar15 = *(short **)((int)pvVar12 + 4);
            }
            if (*(char *)(this + 1) == '\0') {
              Peek(this);
            }
            sVar6 = *psVar15;
            sVar1 = *(short *)((int)this + 6);
            *(undefined1 *)(unaff_EBP + -4) = 10;
            FUN_005a2b91((void *)(unaff_EBP + -0xb0),'\x01');
            if (sVar6 != sVar1) goto LAB_005a1c47;
            bVar4 = true;
          }
          *(undefined1 *)(unaff_EBP + -4) = 5;
          FUN_005a2b91((void *)(unaff_EBP + -0xd0),'\x01');
          if (!bVar4) goto LAB_005a1c9d;
          FUN_005a277a(this);
          pvVar12 = (void *)FUN_005a2c13(piVar7,unaff_EBP + -0xf0);
          *(undefined1 *)(unaff_EBP + -4) = 0xc;
          FUN_005a281e((void *)(unaff_EBP + -0x3c),pvVar12,0,0xffffffff);
          *(undefined1 *)(unaff_EBP + -0xd) = 1;
          *(undefined1 *)(unaff_EBP + -4) = 5;
          pvVar12 = (void *)(unaff_EBP + -0xf0);
        }
        FUN_005a2b91(pvVar12,'\x01');
      }
LAB_005a1c9d:
      if (*(int *)(unaff_EBP + -0x34) == 1) {
        FUN_005a2a70((void *)(unaff_EBP + -0x3c),0,0xffffffff);
      }
    }
    else {
      if (cVar5 != 'v') {
        if ((uVar13 != 3) &&
           (uVar8 = FUN_005a3c00(this,*(int **)(unaff_EBP + 0x10)), (char)uVar8 == '\0')) {
          piVar2 = *(int **)(unaff_EBP + -0x28);
          do {
            uVar14 = (undefined2)((uint)uVar8 >> 0x10);
            if (*(char *)(this + 1) == '\0') {
              Peek(this);
              uVar14 = extraout_var;
            }
            cVar5 = (**(code **)(*piVar2 + 8))(0x48,CONCAT22(uVar14,*(undefined2 *)((int)this + 6)))
            ;
            if (cVar5 == '\0') break;
            FUN_005a277a(this);
            uVar8 = FUN_005a3c00(this,*(int **)(unaff_EBP + 0x10));
          } while ((char)uVar8 == '\0');
        }
        goto LAB_005a1da3;
      }
      iVar17 = *piVar7;
      *(undefined4 *)(unaff_EBP + 0xc) = 0;
      uVar8 = (**(code **)(iVar17 + 0x1c))();
      *(undefined4 *)(unaff_EBP + -0x44) = uVar8;
      FUN_005a2bce(piVar7,unaff_EBP + -0x90);
      pcVar10 = *(char **)(unaff_EBP + -0x8c);
      *(undefined1 *)(unaff_EBP + -4) = 0xd;
      if (pcVar10 == (char *)0x0) {
        pcVar10 = &DAT_005c9368;
      }
      if (*pcVar10 < '\x01') {
        while (uVar8 = FUN_005a3c00(this,*(int **)(unaff_EBP + 0x10)), (char)uVar8 == '\0') {
          if (*(char *)(this + 1) == '\0') {
            Peek(this);
          }
          cVar5 = (**(code **)(**(int **)(unaff_EBP + -0x28) + 8))(4,*(undefined2 *)((int)this + 6))
          ;
          if (cVar5 == '\0') break;
          if (*(char *)(this + 1) == '\0') {
            Peek(this);
          }
          uVar8 = *this;
          uVar3 = this[1];
          FUN_005a277a(this);
          *(undefined4 *)(unaff_EBP + -0x80) = uVar8;
          *(undefined4 *)(unaff_EBP + -0x7c) = uVar3;
          if ((char)uVar3 == '\0') {
            Peek((undefined4 *)(unaff_EBP + -0x80));
          }
          FUN_005a248f((void *)(unaff_EBP + -0x68),1,(short)*(undefined4 *)(unaff_EBP + -0x7a));
        }
LAB_005a1a16:
        uVar8 = FUN_005a3c00(this,*(int **)(unaff_EBP + 0x10));
        if ((char)uVar8 == '\0') {
          if (*(char *)(this + 1) == '\0') {
            Peek(this);
          }
          sVar6 = (**(code **)(**(int **)(unaff_EBP + -0x24) + 4))();
          if (*(short *)((int)this + 6) != sVar6) goto LAB_005a1ab7;
          FUN_005a277a(this);
          uVar8 = FUN_005a3c00(this,*(int **)(unaff_EBP + 0x10));
          if ((char)uVar8 != '\0') goto LAB_005a1ab7;
          iVar17 = *(int *)(unaff_EBP + -0x44);
          piVar7 = *(int **)(unaff_EBP + -0x28);
          do {
            uVar14 = (undefined2)((uint)uVar8 >> 0x10);
            if (*(char *)(this + 1) == '\0') {
              Peek(this);
              uVar14 = extraout_var_01;
            }
            cVar5 = (**(code **)(*piVar7 + 8))(4,CONCAT22(uVar14,*(undefined2 *)((int)this + 6)));
            if (cVar5 == '\0') break;
            if (*(int *)(unaff_EBP + 0xc) < iVar17) {
              if (*(char *)(this + 1) == '\0') {
                Peek(this);
              }
              FUN_005a248f((void *)(unaff_EBP + -0x68),1,*(undefined2 *)((int)this + 6));
              *(int *)(unaff_EBP + 0xc) = *(int *)(unaff_EBP + 0xc) + 1;
            }
            FUN_005a277a(this);
            uVar8 = FUN_005a3c00(this,*(int **)(unaff_EBP + 0x10));
          } while ((char)uVar8 == '\0');
        }
        else {
LAB_005a1ab7:
          iVar17 = *(int *)(unaff_EBP + -0x44);
        }
        if (*(int *)(unaff_EBP + -0x60) == 0) {
          *(undefined1 *)(unaff_EBP + 0x17) = 1;
        }
        else if (*(int *)(unaff_EBP + 0xc) < iVar17) {
          iVar17 = iVar17 - *(int *)(unaff_EBP + 0xc);
          do {
            uVar13 = FUN_0059e0fa(0x30);
            FUN_005a248f((void *)(unaff_EBP + -0x68),1,(short)uVar13);
            iVar17 = iVar17 + -1;
          } while (iVar17 != 0);
        }
      }
      else {
        uVar8 = (**(code **)(**(int **)(unaff_EBP + -0x24) + 8))();
        *(undefined4 *)(unaff_EBP + -0x58) = uVar8;
        uVar13 = 0;
        *(undefined1 *)(unaff_EBP + -0x20) = *(undefined1 *)(unaff_EBP + 0x17);
        FUN_00402930((void *)(unaff_EBP + -0x20),'\0');
        FUN_0059c9d7((void *)(unaff_EBP + -0x20),1,'\0');
        *(undefined1 *)(unaff_EBP + -4) = 0xe;
        uVar8 = FUN_005a3c00(this,*(int **)(unaff_EBP + 0x10));
        if ((char)uVar8 == '\0') {
          do {
            uVar14 = (undefined2)((uint)uVar8 >> 0x10);
            if (*(char *)(this + 1) == '\0') {
              Peek(this);
              uVar14 = extraout_var_00;
            }
            cVar5 = (**(code **)(**(int **)(unaff_EBP + -0x28) + 8))
                              (4,CONCAT22(uVar14,*(undefined2 *)((int)this + 6)));
            if (cVar5 == '\0') {
              if ((*(uint *)(unaff_EBP + -0x18) < uVar13) || (*(int *)(unaff_EBP + -0x1c) == 0)) {
                pcVar10 = &DAT_005c9368;
              }
              else {
                FUN_00472470((void *)(unaff_EBP + -0x20));
                pcVar10 = (char *)(*(int *)(unaff_EBP + -0x1c) + uVar13);
              }
              if (*pcVar10 == '\0') break;
              if (*(char *)(this + 1) == '\0') {
                Peek(this);
              }
              if (*(short *)((int)this + 6) != *(short *)(unaff_EBP + -0x58)) break;
              FUN_0047f8a0((void *)(unaff_EBP + -0x20),1,0);
              uVar13 = uVar13 + 1;
            }
            else {
              if (*(char *)(this + 1) == '\0') {
                Peek(this);
              }
              FUN_005a248f((void *)(unaff_EBP + -0x68),1,*(undefined2 *)((int)this + 6));
              if ((*(uint *)(unaff_EBP + -0x18) < uVar13) || (*(int *)(unaff_EBP + -0x1c) == 0)) {
                pcVar10 = &DAT_005c9368;
              }
              else {
                FUN_00472470((void *)(unaff_EBP + -0x20));
                pcVar10 = (char *)(*(int *)(unaff_EBP + -0x1c) + uVar13);
              }
              if (*pcVar10 != '\x7f') {
                if ((*(uint *)(unaff_EBP + -0x18) < uVar13) || (*(int *)(unaff_EBP + -0x1c) == 0)) {
                  pcVar10 = &DAT_005c9368;
                }
                else {
                  FUN_00472470((void *)(unaff_EBP + -0x20));
                  pcVar10 = (char *)(*(int *)(unaff_EBP + -0x1c) + uVar13);
                }
                *pcVar10 = *pcVar10 + '\x01';
              }
            }
            FUN_005a277a(this);
            uVar8 = FUN_005a3c00(this,*(int **)(unaff_EBP + 0x10));
          } while ((char)uVar8 == '\0');
          if (uVar13 != 0) {
            if ((*(uint *)(unaff_EBP + -0x18) < uVar13) || (*(int *)(unaff_EBP + -0x1c) == 0)) {
              pcVar10 = &DAT_005c9368;
            }
            else {
              FUN_00472470((void *)(unaff_EBP + -0x20));
              pcVar10 = (char *)(*(int *)(unaff_EBP + -0x1c) + uVar13);
            }
            if (*pcVar10 < '\x01') {
              *(undefined1 *)(unaff_EBP + 0x17) = 1;
            }
            else {
              uVar13 = uVar13 + 1;
            }
          }
        }
        pcVar10 = *(char **)(unaff_EBP + -0x8c);
        if (pcVar10 == (char *)0x0) {
          pcVar10 = &DAT_005c9368;
        }
        if (*(char *)(unaff_EBP + 0x17) == '\0') {
          do {
            if ((uVar13 == 0) || (*pcVar10 == '\x7f')) break;
            uVar16 = uVar13 - 1;
            if (uVar16 == 0) {
LAB_005a19b3:
              if (uVar16 == 0) {
                if (*(int *)(unaff_EBP + -0x1c) == 0) {
                  pcVar11 = &DAT_005c9368;
                }
                else {
                  FUN_00472470((void *)(unaff_EBP + -0x20));
                  pcVar11 = *(char **)(unaff_EBP + -0x1c);
                }
                if (*pcVar10 < *pcVar11) goto LAB_005a19db;
              }
              if ('\0' < pcVar10[1]) {
                pcVar10 = pcVar10 + 1;
              }
            }
            else {
              if ((*(uint *)(unaff_EBP + -0x18) < uVar16) || (*(int *)(unaff_EBP + -0x1c) == 0)) {
                pcVar11 = &DAT_005c9368;
              }
              else {
                FUN_00472470((void *)(unaff_EBP + -0x20));
                pcVar11 = (char *)(*(int *)(unaff_EBP + -0x1c) + uVar16);
              }
              if (*pcVar10 == *pcVar11) goto LAB_005a19b3;
LAB_005a19db:
              *(undefined1 *)(unaff_EBP + 0x17) = 1;
            }
            uVar13 = uVar13 - 2;
          } while (*(char *)(unaff_EBP + 0x17) == '\0');
          if (*(char *)(unaff_EBP + 0x17) == '\0') {
            *(undefined1 *)(unaff_EBP + -4) = 0xd;
            FUN_00402930((void *)(unaff_EBP + -0x20),'\x01');
            goto LAB_005a1a16;
          }
        }
        FUN_00402930((void *)(unaff_EBP + -0x20),'\x01');
      }
      *(undefined1 *)(unaff_EBP + -4) = 5;
      FUN_00402930((void *)(unaff_EBP + -0x90),'\x01');
      piVar7 = *(int **)(unaff_EBP + -0x24);
    }
LAB_005a1da3:
    *(int *)(unaff_EBP + -0x2c) = *(int *)(unaff_EBP + -0x2c) + 1;
  } while (*(char *)(unaff_EBP + 0x17) == '\0');
  if (*(char *)(unaff_EBP + 0x17) == '\0') {
    if (*(int *)(unaff_EBP + -0x34) != 0) {
      FUN_005a2adc((void *)(unaff_EBP + -0x3c));
      psVar15 = *(short **)(unaff_EBP + -0x38);
      while (uVar8 = FUN_005a3c00(this,*(int **)(unaff_EBP + 0x10)), (char)uVar8 == '\0') {
        psVar15 = psVar15 + 1;
        FUN_005a2adc((void *)(unaff_EBP + -0x3c));
        if (psVar15 ==
            (short *)(-(uint)(*(int *)(unaff_EBP + -0x38) != 0) &
                     *(int *)(unaff_EBP + -0x38) + *(int *)(unaff_EBP + -0x34) * 2)) break;
        if (*(char *)(this + 1) == '\0') {
          Peek(this);
        }
        if (*(short *)((int)this + 6) != *psVar15) break;
        FUN_005a277a(this);
      }
      FUN_005a2adc((void *)(unaff_EBP + -0x3c));
      if (psVar15 !=
          (short *)(-(uint)(*(int *)(unaff_EBP + -0x38) != 0) &
                   *(int *)(unaff_EBP + -0x38) + *(int *)(unaff_EBP + -0x34) * 2))
      goto LAB_005a1e35;
    }
    if (*(char *)(unaff_EBP + -0xd) != '\0') {
      uVar13 = FUN_0059e0fa(0x2d);
      FUN_005a2996((void *)(unaff_EBP + -0x68),0,1,(short)uVar13);
    }
  }
  else {
LAB_005a1e35:
    FUN_005a2a70((void *)(unaff_EBP + -0x68),0,0xffffffff);
  }
  this_00 = *(undefined1 **)(unaff_EBP + 8);
  *this_00 = *(undefined1 *)(unaff_EBP + -0x68);
  FUN_005a2b91(this_00,'\0');
  FUN_005a281e(this_00,(void *)(unaff_EBP + -0x68),0,0xffffffff);
  *(undefined4 *)(unaff_EBP + -0x74) = 1;
  *(undefined1 *)(unaff_EBP + -4) = 4;
  FUN_005a2b91((void *)(unaff_EBP + -0x68),'\x01');
  *(undefined1 *)(unaff_EBP + -4) = 0;
  FUN_005a2b91((void *)(unaff_EBP + -0x3c),'\x01');
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return this_00;
}


