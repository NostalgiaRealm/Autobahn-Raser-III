
/* ==== FUN_0057d010 @ 0057d010 ==== 
 * signature: double * __cdecl FUN_0057d010(int * param_1, int * param_2, undefined4 * param_3)
 * body: 0057d010-0057dc7b
 */

double * __cdecl FUN_0057d010(int *param_1,int *param_2,undefined4 *param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  double *pdVar7;
  byte *pbVar8;
  byte bVar9;
  void *this;
  void *extraout_ECX;
  void *extraout_ECX_00;
  void *pvVar10;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  void *this_00;
  byte *extraout_ECX_03;
  void *extraout_ECX_04;
  void *extraout_ECX_05;
  void *extraout_ECX_06;
  void *extraout_ECX_07;
  undefined4 unaff_EBX;
  int iVar11;
  char *pcVar12;
  byte *pbVar13;
  char *pcVar14;
  byte *pbVar15;
  double *pdVar16;
  bool bVar17;
  float10 fVar18;
  int in_stack_fffffebc;
  byte *local_140 [2];
  byte *local_138;
  double *local_134;
  byte *local_130;
  int local_12c;
  int local_128;
  int local_124;
  byte *pbStack_120;
  double *pdStack_11c;
  undefined8 uStack_118;
  undefined4 local_110;
  int local_10c;
  byte *local_108;
  int local_104;
  double *pdStack_100;
  double *local_fc;
  double *local_f8;
  int local_f4;
  byte *pbStack_f0;
  double *local_ec;
  int local_e8;
  byte *pbStack_e4;
  int local_e0;
  int local_dc;
  undefined4 uStack_d8;
  undefined4 local_d4;
  byte *pbStack_d0;
  char acStack_cc [200];
  
  iVar11 = 0;
  pbVar13 = (byte *)0x0;
  local_124 = 0;
  local_e0 = -1;
  local_dc = 0xffefffff;
  local_108 = (byte *)0x0;
  local_104 = 0;
  local_f4 = 0;
  local_130 = (byte *)0x0;
  local_134 = (double *)0x0;
  local_110 = 0;
  local_128 = 0;
  local_f8 = (double *)0x0;
  local_ec = (double *)0x0;
  local_e8 = 0;
  local_138 = (byte *)0x0;
  uStack_118 = (double)(ulonglong)(uint)uStack_118;
  local_10c = 1;
  local_fc = (double *)0x0;
  if ((DAT_007a6bf0 == 0) || (local_12c = 1, DAT_007a6d40 != 0)) {
    local_12c = 0;
  }
  if (DAT_007a6bd4 != 0) {
    local_140[0] = (byte *)FUN_005aa508((char *)&local_d4,200,DAT_007a7394);
    while (local_140[0] != (byte *)0x0) {
      pbVar13 = pbVar13 + 1;
      local_138 = pbVar13;
      if (((DAT_007a6c14 == (void *)0x0) || (pbVar13 != (byte *)0x1)) ||
         (uVar4 = FUN_005aa72a(DAT_007a6c14,(int)(char)*local_140[0]), uVar4 == 0)) {
        iVar5 = 5;
        bVar17 = true;
        pcVar12 = (char *)&local_d4;
        pcVar14 = s_begin_0061fe08;
        do {
          if (iVar5 == 0) break;
          iVar5 = iVar5 + -1;
          bVar17 = *pcVar12 == *pcVar14;
          pcVar12 = pcVar12 + 1;
          pcVar14 = pcVar14 + 1;
        } while (bVar17);
        if (!bVar17) {
          iVar5 = 5;
          bVar17 = true;
          pcVar12 = (char *)&local_d4;
          pcVar14 = s_BEGIN_0061fe00;
          do {
            if (iVar5 == 0) break;
            iVar5 = iVar5 + -1;
            bVar17 = *pcVar12 == *pcVar14;
            pcVar12 = pcVar12 + 1;
            pcVar14 = pcVar14 + 1;
          } while (bVar17);
          if (!bVar17) {
            pbVar13 = local_138;
            if (DAT_007a6f08 == '\0') {
              _strncat(&DAT_007a6f08,(char *)local_140[0],0xff);
              pbVar13 = local_138;
            }
            goto LAB_0057d1ad;
          }
        }
        if (local_140[0] != (byte *)0x0) goto LAB_0057d1f6;
        break;
      }
      iVar11 = FUN_00564bc0(local_140[0],local_140[0],(uint *)local_140);
      uVar4 = FUN_005aa77f(this,(int)(char)*local_140[0]);
      pvVar10 = extraout_ECX;
      while (uVar4 != 0) {
        local_140[0] = local_140[0] + 1;
        uVar4 = FUN_005aa77f((void *)(int)(char)*local_140[0],(int)(char)*local_140[0]);
        pvVar10 = extraout_ECX_00;
      }
      iVar5 = FUN_00564bc0(pvVar10,local_140[0],(uint *)local_140);
      if (iVar5 == 1) {
        iVar5 = FUN_0057ce30(iVar11,local_140[0]);
        local_138 = (byte *)(iVar5 + 1);
        pbVar13 = local_138;
      }
      else {
        iVar11 = 0;
      }
LAB_0057d1ad:
      local_140[0] = (byte *)FUN_005aa508((char *)&local_d4,200,DAT_007a7394);
    }
    FUN_005a8032(DAT_007a739c,(byte *)s_qhull_input_error__missing__begi_0061fdc4);
    FUN_005654a0(1,(int *)0x0);
  }
LAB_0057d1f6:
  do {
    local_138 = (byte *)FUN_005aa508(acStack_cc,200,DAT_007a7394);
    if (local_138 == (byte *)0x0) goto LAB_0057d372;
    local_130 = local_130 + 1;
    iVar5 = 5;
    bVar17 = true;
    pbVar13 = local_138;
    pbVar8 = (byte *)s_begin_0061fe08;
    do {
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      bVar17 = *pbVar13 == *pbVar8;
      pbVar13 = pbVar13 + 1;
      pbVar8 = pbVar8 + 1;
    } while (bVar17);
    if (bVar17) {
LAB_0057d247:
      local_f4 = 1;
    }
    else {
      iVar5 = 5;
      bVar17 = true;
      pbVar13 = local_138;
      pbVar8 = (byte *)s_BEGIN_0061fe00;
      do {
        if (iVar5 == 0) break;
        iVar5 = iVar5 + -1;
        bVar17 = *pbVar13 == *pbVar8;
        pbVar13 = pbVar13 + 1;
        pbVar8 = pbVar8 + 1;
      } while (bVar17);
      if (bVar17) goto LAB_0057d247;
    }
    bVar9 = *local_138;
    pvVar10 = (void *)CONCAT31((int3)((uint)iVar5 >> 8),bVar9);
    iVar5 = local_128;
    while (local_128 = iVar5, bVar9 != 0) {
      uVar4 = FUN_005aa77f(pvVar10,(int)(char)pvVar10);
      uVar3 = extraout_ECX_01;
      while (uVar4 != 0) {
        local_138 = local_138 + 1;
        uVar4 = FUN_005aa77f((void *)(int)(char)*local_138,(int)(char)*local_138);
        uVar3 = extraout_ECX_02;
      }
      bVar9 = *local_138;
      if (bVar9 == 0) break;
      uVar4 = FUN_005aa72a((void *)CONCAT31((int3)((uint)uVar3 >> 8),bVar9),(int)(char)bVar9);
      if (uVar4 == 0) {
        if (DAT_007a6f08 == '\0') {
          _strncat(&DAT_007a6f08,(char *)local_138,0xff);
          local_108 = local_130;
        }
        break;
      }
      if (iVar5 == 0) {
        iVar6 = FUN_00564bc0(local_138,local_138,(uint *)&local_138);
        pbVar13 = extraout_ECX_03;
        iVar5 = iVar11;
      }
      else {
        local_12c = FUN_00564bc0(this_00,local_138,(uint *)&local_138);
        if (local_12c != 1) break;
        if (((iVar5 < 2) || (DAT_007a6c14 == (void *)0x0)) || (DAT_007a6bd4 != 0))
        goto LAB_0057d36e;
        iVar11 = FUN_0057ce30(iVar5,local_138);
        pbVar13 = local_130 + iVar11;
        local_12c = 0;
        iVar6 = 0;
        local_130 = pbVar13;
      }
      bVar9 = *local_138;
      pvVar10 = (void *)CONCAT31((int3)((uint)pbVar13 >> 8),bVar9);
      iVar11 = iVar5;
      iVar5 = iVar6;
    }
  } while (local_12c == 0);
LAB_0057d36e:
  if (local_138 == (byte *)0x0) {
LAB_0057d372:
    FUN_005a8032(DAT_007a739c,(byte *)s_qhull_input_error__short_input_f_0061fd70);
    FUN_005654a0(1,(int *)0x0);
  }
  iVar5 = local_128;
  if (local_12c < local_128) {
    local_128 = local_12c;
    local_12c = iVar5;
  }
  iVar5 = local_128;
  if (local_128 < 2) {
    FUN_005a8032(DAT_007a739c,(byte *)s_qhull_input_error__dimension__d___0061fd28);
    FUN_005654a0(1,(int *)0x0);
  }
  if (local_124 == 0) {
    if (DAT_007a6c14 != (void *)0x0) {
      *param_2 = iVar5 + -1;
      *param_1 = local_12c;
      if (iVar5 < 3) {
        FUN_005a8032(DAT_007a739c,(byte *)s_qhull_input_error__dimension__d___0061fcc0);
        FUN_005654a0(1,(int *)0x0);
      }
      if (iVar11 == 0) {
        FUN_0057dc80((byte *)*param_2,unaff_EBX,in_stack_fffffebc);
      }
      else if (iVar11 != *param_2) {
        FUN_005a8032(DAT_007a739c,(byte *)s_qhull_input_error__dimension__d_o_0061fc5c);
        FUN_005654a0(1,(int *)0x0);
      }
      goto LAB_0057d4b6;
    }
    iVar11 = local_12c;
    if (DAT_007a6bd4 == 0) {
      *param_2 = iVar5;
    }
    else {
      *param_2 = iVar5 + -1;
    }
  }
  else {
    DAT_007a6d3c = 0;
    if (DAT_007a6bd4 == 0) {
      *param_2 = iVar5 + 1;
    }
    else {
      *param_2 = iVar5;
    }
    *param_1 = local_12c;
    if (DAT_007a6bc8 == 0) goto LAB_0057d4b6;
    iVar11 = local_12c + 1;
  }
  *param_1 = iVar11;
LAB_0057d4b6:
  DAT_007a73a4 = *param_2 * 8;
  if (DAT_007a6c14 != (void *)0x0) {
    DAT_007a74b4 = _malloc(DAT_007a73a4 + 8);
    pdStack_100 = DAT_007a74b4;
    if (DAT_007a6bd4 == 0) {
      local_fc = DAT_007a74b4 + *param_2;
      local_ec = DAT_007a74b4;
    }
    else {
      local_ec = DAT_007a74b4 + 1;
      local_fc = DAT_007a74b4;
    }
  }
  DAT_007a74b0 = iVar5 * 0x15;
  if (DAT_007a74b0 < 500) {
    DAT_007a74b0 = 500;
  }
  DAT_007a74ac = _malloc(DAT_007a74b0 + 1);
  *param_3 = 1;
  DAT_007a74b8 = _malloc(*param_1 * *param_2 * 8);
  iVar11 = local_12c;
  local_134 = DAT_007a74b8;
  local_f8 = DAT_007a74b8;
  if (((DAT_007a74b8 == (double *)0x0) || (DAT_007a74ac == (char *)0x0)) ||
     ((DAT_007a6c14 != (void *)0x0 && (DAT_007a74b4 == (double *)0x0)))) {
    FUN_005a8032(DAT_007a739c,(byte *)s_qhull_error__insufficient_memory_0061fc28);
    FUN_005654a0(4,(int *)0x0);
  }
  if ((local_124 != 0) && (DAT_007a6bc8 != 0)) {
    iVar2 = *param_2;
    pdStack_11c = local_f8 + iVar2 * iVar11;
    iVar6 = iVar2 + -1;
    if (iVar6 != 0) {
      pdVar7 = pdStack_11c + iVar2 + -2;
      do {
        *(undefined4 *)pdVar7 = 0;
        *(undefined4 *)((int)pdVar7 + 4) = 0;
        iVar6 = iVar6 + -1;
        pdVar7 = pdVar7 + -1;
      } while (iVar6 != 0);
    }
  }
  local_dc = iVar11 * iVar5;
  uStack_118 = 0.0;
  pbVar13 = local_138;
  do {
    if (local_104 == 0) {
      pbVar13 = (byte *)FUN_005aa508(DAT_007a74ac,DAT_007a74b0,DAT_007a7394);
      local_138 = pbVar13;
    }
    if (pbVar13 == (byte *)0x0) break;
    if (local_104 == 0) {
      local_130 = local_130 + 1;
      if ((*pbVar13 == 0x65) || (*pbVar13 == 0x45)) {
        iVar11 = 3;
        bVar17 = true;
        pbVar8 = pbVar13;
        pbVar15 = &DAT_0061fc24;
        do {
          if (iVar11 == 0) break;
          iVar11 = iVar11 + -1;
          bVar17 = *pbVar8 == *pbVar15;
          pbVar8 = pbVar8 + 1;
          pbVar15 = pbVar15 + 1;
        } while (bVar17);
        if (!bVar17) {
          iVar11 = 3;
          bVar17 = true;
          pbVar8 = pbVar13;
          pbVar15 = &DAT_0061fc20;
          do {
            if (iVar11 == 0) break;
            iVar11 = iVar11 + -1;
            bVar17 = *pbVar8 == *pbVar15;
            pbVar8 = pbVar8 + 1;
            pbVar15 = pbVar15 + 1;
          } while (bVar17);
          if (!bVar17) goto LAB_0057d69d;
        }
        if (DAT_007a6bd4 != 0) break;
        if (local_f4 != 0) {
          FUN_005a8032(DAT_007a739c,(byte *)s_qhull_input_warning__the_input_a_0061fbd0);
          pbVar13 = local_138;
        }
      }
    }
LAB_0057d69d:
    pdVar7 = pdStack_11c;
    bVar9 = *pbVar13;
    local_e8 = 0;
    iVar11 = local_10c;
    pdVar16 = pdStack_100;
    if (bVar9 == 0) {
LAB_0057d991:
      if ((pbStack_120 == (byte *)0x0) && (iVar11 != 0)) {
        pbStack_120 = local_130;
      }
    }
    else {
      do {
        uVar4 = FUN_005aa77f((void *)(int)(char)bVar9,(int)(char)bVar9);
        pvVar10 = extraout_ECX_04;
        while (uVar4 != 0) {
          local_138 = local_138 + 1;
          uVar4 = FUN_005aa77f(pvVar10,(int)(char)*local_138);
          pvVar10 = extraout_ECX_05;
        }
        fVar18 = (float10)FUN_00564b90(local_138,local_138,(uint *)&pbStack_d0);
        if (local_138 == pbStack_d0) {
          local_10c = iVar11;
          pdStack_100 = pdVar16;
          if (DAT_007a6f08 == '\0') {
            _strncat(&DAT_007a6f08,(char *)local_138,0xff);
          }
          if ((*local_138 != 0) && (local_108 == (byte *)0x0)) {
            local_108 = local_130;
          }
          pbVar13 = local_138;
          if (((local_e8 != 0) || (pbStack_120 != (byte *)0x0)) || (iVar11 == 0)) goto LAB_0057d9a5;
          pbStack_120 = local_130;
          goto LAB_0057d991;
        }
        if (pbStack_e4 == (byte *)0x0) {
          pbStack_e4 = local_130;
        }
        local_138 = pbStack_d0;
        local_e0 = local_e0 + 1;
        if (local_e0 <= local_dc) {
          if (DAT_007a6c14 == (void *)0x0) {
            *local_134 = (double)fVar18;
            local_134 = local_134 + 1;
            if ((DAT_007a6bd4 == 0) || (iVar11 != 0)) {
              if ((local_124 != 0) &&
                 (uStack_118 = (double)(fVar18 * fVar18 + (float10)uStack_118), DAT_007a6bc8 != 0))
              {
                if (DAT_007a6bd4 == 0) {
                  pdVar7[iVar11] = (double)(fVar18 + (float10)pdVar7[iVar11]);
                }
                else {
                  pdVar7[iVar11 + -1] = (double)(fVar18 + (float10)pdVar7[iVar11 + -1]);
                }
              }
            }
            else {
              if (fVar18 != (float10)1.0) {
                FUN_005a8032(DAT_007a739c,(byte *)s_qhull_input_error__for_cdd_forma_0061fb80);
                FUN_005654a0(1,(int *)0x0);
              }
              local_134 = local_134 + -1;
            }
          }
          else {
            if ((DAT_007a6bd4 != 0) && (iVar11 == 0)) {
              fVar18 = -fVar18;
            }
            *pdVar16 = (double)fVar18;
            pdVar16 = pdVar16 + 1;
          }
          iVar11 = iVar11 + 1;
          if (iVar11 == local_128) {
            iVar11 = 0;
            if (local_124 == 0) {
              if ((DAT_007a6c14 != (void *)0x0) &&
                 (iVar5 = FUN_00575450(*param_2,local_134,&local_134,local_ec,local_fc,DAT_007a6de0)
                 , pdVar16 = DAT_007a74b4, iVar5 == 0)) {
                FUN_005a8032(DAT_007a739c,(byte *)s_The_halfspace_was_on_line__d_0061fb60);
                if (local_f4 != 0) {
                  FUN_005a8032(DAT_007a739c,(byte *)s_The_input_appears_to_be_in_cdd_f_0061fb14);
                }
                FUN_005654a0(1,(int *)0x0);
                pdVar16 = DAT_007a74b4;
              }
            }
            else {
              *(uint *)local_134 = (uint)uStack_118;
              *(undefined4 *)((int)local_134 + 4) = uStack_118._4_4_;
              local_134 = local_134 + 1;
              if ((double)CONCAT44(local_d4,uStack_d8) < uStack_118) {
                uStack_d8 = (uint)uStack_118;
                local_d4 = uStack_118._4_4_;
              }
              uStack_118 = 0.0;
            }
            uVar4 = FUN_005aa77f((void *)(int)(char)*local_138,(int)(char)*local_138);
            pvVar10 = extraout_ECX_06;
            while (uVar4 != 0) {
              local_138 = local_138 + 1;
              uVar4 = FUN_005aa77f(pvVar10,(int)(char)*local_138);
              pvVar10 = extraout_ECX_07;
            }
            if ((*local_138 != 0) && (local_e8 = 1, pbStack_f0 == (byte *)0x0)) {
              pbStack_f0 = local_130;
            }
          }
        }
        bVar9 = *local_138;
      } while (bVar9 != 0);
      pbVar13 = local_138;
      local_10c = iVar11;
      pdStack_100 = pdVar16;
      if (local_e8 == 0) goto LAB_0057d991;
    }
LAB_0057d9a5:
    if ((local_104 == 0) && (DAT_007a74b0 <= (int)pbVar13 - (int)DAT_007a74ac)) {
      FUN_005a8032(DAT_007a739c,(byte *)s_qhull_input_error__line__d_conta_0061fad4);
      FUN_005654a0(1,(int *)0x0);
      pbVar13 = local_130;
    }
    local_104 = 0;
  } while( true );
  if (local_e0 != local_dc) {
    iVar11 = local_e0 / local_128;
    if (local_12c <= local_e0 / local_128) {
      iVar11 = local_12c;
    }
    iVar5 = local_e0 % local_128;
    FUN_005a8032(DAT_007a739c,(byte *)s_qhull_warning__instead_of__d__d__0061fa50);
    if (local_108 != (byte *)0x0) {
      FUN_005a8032(DAT_007a739c,(byte *)s___line__d_is_the_first_comment_0061fa30);
    }
    if (pbStack_120 != (byte *)0x0) {
      FUN_005a8032(DAT_007a739c,(byte *)s___line__d_is_the_first_short_lin_0061fa0c);
    }
    if (pbStack_f0 != (byte *)0x0) {
      FUN_005a8032(DAT_007a739c,(byte *)s___line__d_is_the_first_long_line_0061f9e8);
    }
    FUN_005a8032(DAT_007a739c,(byte *)s___Continue_with__d_points__0061f9c8);
    local_12c = iVar11;
    if ((local_124 == 0) || (DAT_007a6bc8 == 0)) {
      *param_1 = iVar11;
      local_134 = local_134 + -iVar5;
    }
    else {
      if (iVar5 != 0) {
        pdVar7 = pdStack_11c + iVar5 + -1;
        do {
          local_134 = local_134 + -1;
          iVar5 = iVar5 + -1;
          *pdVar7 = *pdVar7 - *local_134;
          pdVar7 = pdVar7 + -1;
        } while (iVar5 != 0);
      }
      *param_1 = iVar11 + 1;
    }
  }
  if ((local_124 != 0) && (DAT_007a6bc8 != 0)) {
    iVar11 = *param_2 + -1;
    if (iVar11 != 0) {
      pdVar7 = pdStack_11c + *param_2 + -2;
      do {
        iVar11 = iVar11 + -1;
        *pdVar7 = *pdVar7 / (double)local_12c;
        pdVar7 = pdVar7 + -1;
      } while (iVar11 != 0);
    }
    if (local_134 == pdStack_11c) {
      local_134 = local_134 + *param_2 + -1;
    }
    else {
      iVar11 = 0;
      pdVar7 = pdStack_11c;
      if (*param_2 != 1 && -1 < *param_2 + -1) {
        do {
          *(undefined4 *)local_134 = *(undefined4 *)pdVar7;
          *(undefined4 *)((int)local_134 + 4) = *(undefined4 *)((int)pdVar7 + 4);
          local_134 = local_134 + 1;
          iVar11 = iVar11 + 1;
          pdVar7 = pdVar7 + 1;
        } while (iVar11 < *param_2 + -1);
      }
    }
    *local_134 = (double)CONCAT44(local_d4,uStack_d8) * 1.1;
    local_134 = local_134 + 1;
  }
  if (DAT_007a6f08 != '\0') {
    uVar4 = 0xffffffff;
    pbVar13 = &DAT_0061f9bc;
    pcVar12 = &DAT_007a6f08;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar12;
      pcVar12 = pcVar12 + 1;
    } while (cVar1 != '\0');
    (&DAT_007a6f06)[~uVar4] = 0;
    pbVar8 = (byte *)&DAT_007a6f08;
    do {
      bVar9 = *pbVar8;
      bVar17 = bVar9 < *pbVar13;
      if (bVar9 != *pbVar13) {
LAB_0057dbfa:
        iVar11 = (1 - (uint)bVar17) - (uint)(bVar17 != 0);
        goto LAB_0057dbff;
      }
      if (bVar9 == 0) break;
      bVar9 = pbVar8[1];
      bVar17 = bVar9 < pbVar13[1];
      if (bVar9 != pbVar13[1]) goto LAB_0057dbfa;
      pbVar8 = pbVar8 + 2;
      pbVar13 = pbVar13 + 2;
    } while (bVar9 != 0);
    iVar11 = 0;
LAB_0057dbff:
    if (iVar11 == 0) {
      FUN_005a8032(DAT_007a739c,(byte *)s_This_is_the_qhull_test_case__If_a_0061f84c);
    }
  }
  FUN_005a95cc(DAT_007a74ac);
  DAT_007a74ac = (char *)0x0;
  if (DAT_007a74b4 != (double *)0x0) {
    FUN_005a95cc(DAT_007a74b4);
    DAT_007a74b4 = (double *)0x0;
  }
  DAT_007a74b8 = (double *)0x0;
  if (0 < DAT_007a6c18) {
    FUN_005a8032(DAT_007a739c,(byte *)s_qh_readpoints__read_in__d__d_dim_0061f818);
  }
  return local_f8;
}


