
/* ==== FUN_00561880 @ 00561880 ==== 
 * signature: undefined __cdecl FUN_00561880(int param_1, undefined4 * param_2)
 * body: 00561880-005619df
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_00561880(int param_1,undefined4 *param_2)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  char *pcVar4;
  uint *puVar5;
  void *pvVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  byte *extraout_ECX;
  byte *extraout_ECX_00;
  byte *extraout_ECX_01;
  byte *extraout_ECX_02;
  byte *pbVar10;
  byte *extraout_ECX_03;
  byte *extraout_ECX_04;
  byte *extraout_ECX_05;
  byte *extraout_ECX_06;
  byte *extraout_ECX_07;
  byte *extraout_ECX_08;
  byte *extraout_ECX_09;
  byte *extraout_ECX_10;
  byte *extraout_ECX_11;
  void *extraout_ECX_12;
  byte *extraout_ECX_13;
  byte *extraout_ECX_14;
  byte *extraout_ECX_15;
  void *extraout_ECX_16;
  byte *extraout_ECX_17;
  byte *extraout_ECX_18;
  byte *extraout_ECX_19;
  byte *extraout_ECX_20;
  byte *extraout_ECX_21;
  byte *extraout_ECX_22;
  void *extraout_ECX_23;
  void *extraout_ECX_24;
  byte *extraout_ECX_25;
  byte *extraout_ECX_26;
  void *this;
  byte *extraout_ECX_27;
  byte *extraout_ECX_28;
  byte *extraout_ECX_29;
  byte *extraout_ECX_30;
  byte *extraout_ECX_31;
  byte *extraout_ECX_32;
  byte *extraout_ECX_33;
  void *this_00;
  byte *extraout_ECX_34;
  byte *extraout_ECX_35;
  byte *extraout_ECX_36;
  byte *extraout_ECX_37;
  byte *extraout_ECX_38;
  byte *extraout_ECX_39;
  byte *extraout_ECX_40;
  byte *extraout_ECX_41;
  byte *extraout_ECX_42;
  byte *extraout_ECX_43;
  byte *extraout_ECX_44;
  byte *extraout_ECX_45;
  byte *extraout_ECX_46;
  byte *extraout_ECX_47;
  byte *extraout_ECX_48;
  byte *extraout_ECX_49;
  byte *extraout_ECX_50;
  byte *extraout_ECX_51;
  byte *extraout_ECX_52;
  byte *extraout_ECX_53;
  byte *extraout_ECX_54;
  byte *extraout_ECX_55;
  byte *extraout_ECX_56;
  byte *extraout_ECX_57;
  byte *extraout_ECX_58;
  byte *extraout_ECX_59;
  byte *extraout_ECX_60;
  byte *extraout_ECX_61;
  byte *extraout_ECX_62;
  byte *extraout_ECX_63;
  byte *extraout_ECX_64;
  byte *extraout_ECX_65;
  byte *extraout_ECX_66;
  byte *extraout_ECX_67;
  byte *extraout_ECX_68;
  byte *extraout_ECX_69;
  byte *extraout_ECX_70;
  byte *extraout_ECX_71;
  byte *extraout_ECX_72;
  byte *extraout_ECX_73;
  byte *extraout_ECX_74;
  byte *extraout_ECX_75;
  byte *extraout_ECX_76;
  byte *extraout_ECX_77;
  undefined4 extraout_ECX_78;
  void *this_01;
  void *extraout_ECX_79;
  void *extraout_ECX_80;
  byte *extraout_ECX_81;
  void *pvVar11;
  undefined4 extraout_ECX_82;
  void *extraout_ECX_83;
  void *extraout_ECX_84;
  void *extraout_ECX_85;
  void *this_02;
  void *this_03;
  void *extraout_ECX_86;
  void *extraout_ECX_87;
  byte *extraout_ECX_88;
  void *extraout_ECX_89;
  void *pvVar12;
  byte *extraout_ECX_90;
  byte *extraout_ECX_91;
  byte *extraout_ECX_92;
  byte *extraout_ECX_93;
  byte *extraout_ECX_94;
  byte *extraout_ECX_95;
  byte *extraout_ECX_96;
  byte *extraout_ECX_97;
  byte *extraout_ECX_98;
  byte *extraout_ECX_99;
  byte *extraout_ECX_x00100;
  byte *extraout_ECX_x00101;
  byte *extraout_ECX_x00102;
  void *this_04;
  byte *extraout_ECX_x00103;
  byte *extraout_ECX_x00104;
  byte *extraout_ECX_x00105;
  byte *extraout_ECX_x00106;
  byte *extraout_ECX_x00107;
  byte *extraout_ECX_x00108;
  byte *extraout_ECX_x00109;
  byte *extraout_ECX_x00110;
  byte *extraout_ECX_x00111;
  byte *extraout_ECX_x00112;
  byte *extraout_ECX_x00113;
  byte *extraout_ECX_x00114;
  byte *extraout_ECX_x00115;
  byte *extraout_ECX_x00116;
  void *extraout_ECX_x00117;
  void *extraout_ECX_x00118;
  int iVar13;
  byte *pbVar14;
  byte *unaff_EDI;
  char *pcVar15;
  char *pcVar16;
  bool bVar17;
  float10 fVar18;
  byte *pbStack_22c;
  byte *pbStack_228;
  byte *pbStack_224;
  double dStack_220;
  void *pvStack_218;
  int iStack_214;
  byte *pbStack_210;
  byte abStack_20c [492];
  undefined4 uStack_20;
  
  if (param_1 != 0) {
    pcVar4 = _strrchr((char *)*param_2,0x5c);
    if (pcVar4 == (char *)0x0) {
      uVar7 = 0xffffffff;
      pcVar4 = (char *)*param_2;
      do {
        pcVar16 = pcVar4;
        if (uVar7 == 0) break;
        uVar7 = uVar7 - 1;
        pcVar16 = pcVar4 + 1;
        cVar1 = *pcVar4;
        pcVar4 = pcVar16;
      } while (cVar1 != '\0');
      uVar7 = ~uVar7;
      pcVar4 = pcVar16 + -uVar7;
      pcVar16 = &DAT_007a6e08;
      for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
        *(undefined4 *)pcVar16 = *(undefined4 *)pcVar4;
        pcVar4 = pcVar4 + 4;
        pcVar16 = pcVar16 + 4;
      }
    }
    else {
      uVar7 = 0xffffffff;
      pcVar4 = pcVar4 + 1;
      do {
        pcVar16 = pcVar4;
        if (uVar7 == 0) break;
        uVar7 = uVar7 - 1;
        pcVar16 = pcVar4 + 1;
        cVar1 = *pcVar4;
        pcVar4 = pcVar16;
      } while (cVar1 != '\0');
      uVar7 = ~uVar7;
      pcVar4 = pcVar16 + -uVar7;
      pcVar16 = &DAT_007a6e08;
      for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
        *(undefined4 *)pcVar16 = *(undefined4 *)pcVar4;
        pcVar4 = pcVar4 + 4;
        pcVar16 = pcVar16 + 4;
      }
    }
    for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
      *pcVar16 = *pcVar4;
      pcVar4 = pcVar4 + 1;
      pcVar16 = pcVar16 + 1;
    }
    puVar5 = FUN_005a8610((uint *)&DAT_007a6e08,&DAT_00616428);
    if ((puVar5 != (uint *)0x0) ||
       (puVar5 = FUN_005a8610((uint *)&DAT_007a6e08,&DAT_00616420), puVar5 != (uint *)0x0)) {
      *(undefined1 *)puVar5 = 0;
    }
  }
  iVar13 = 1;
  if (param_1 < 2) {
    return;
  }
LAB_0056192c:
  param_2 = param_2 + 1;
  uVar7 = 0xffffffff;
  pcVar4 = (char *)*param_2;
  do {
    if (uVar7 == 0) break;
    uVar7 = uVar7 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  uVar8 = 0xffffffff;
  pcVar4 = &DAT_007a6e08;
  do {
    if (uVar8 == 0) break;
    uVar8 = uVar8 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  if (~uVar7 + (~uVar8 - 1) < 0x100) {
    uVar7 = 0xffffffff;
    pcVar4 = (char *)&DAT_006095ec;
    do {
      pcVar16 = pcVar4;
      if (uVar7 == 0) break;
      uVar7 = uVar7 - 1;
      pcVar16 = pcVar4 + 1;
      cVar1 = *pcVar4;
      pcVar4 = pcVar16;
    } while (cVar1 != '\0');
    uVar7 = ~uVar7;
    iVar9 = -1;
    pcVar4 = &DAT_007a6e08;
    do {
      pcVar15 = pcVar4;
      if (iVar9 == 0) break;
      iVar9 = iVar9 + -1;
      pcVar15 = pcVar4 + 1;
      cVar1 = *pcVar4;
      pcVar4 = pcVar15;
    } while (cVar1 != '\0');
    pcVar4 = pcVar16 + -uVar7;
    pcVar16 = pcVar15 + -1;
    for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
      *(undefined4 *)pcVar16 = *(undefined4 *)pcVar4;
      pcVar4 = pcVar4 + 4;
      pcVar16 = pcVar16 + 4;
    }
    for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
      *pcVar16 = *pcVar4;
      pcVar4 = pcVar4 + 1;
      pcVar16 = pcVar16 + 1;
    }
    uVar7 = 0xffffffff;
    pcVar4 = (char *)*param_2;
    do {
      pcVar16 = pcVar4;
      if (uVar7 == 0) break;
      uVar7 = uVar7 - 1;
      pcVar16 = pcVar4 + 1;
      cVar1 = *pcVar4;
      pcVar4 = pcVar16;
    } while (cVar1 != '\0');
    uVar7 = ~uVar7;
    iVar9 = -1;
    pcVar4 = &DAT_007a6e08;
    do {
      pcVar15 = pcVar4;
      if (iVar9 == 0) break;
      iVar9 = iVar9 + -1;
      pcVar15 = pcVar4 + 1;
      cVar1 = *pcVar4;
      pcVar4 = pcVar15;
    } while (cVar1 != '\0');
    pcVar4 = pcVar16 + -uVar7;
    pcVar16 = pcVar15 + -1;
    for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
      *(undefined4 *)pcVar16 = *(undefined4 *)pcVar4;
      pcVar4 = pcVar4 + 4;
      pcVar16 = pcVar16 + 4;
    }
    iVar13 = iVar13 + 1;
    for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
      *pcVar16 = *pcVar4;
      pcVar4 = pcVar4 + 1;
      pcVar16 = pcVar16 + 1;
    }
    if (param_1 <= iVar13) {
      return;
    }
    goto LAB_0056192c;
  }
  uStack_20 = 0x5619d2;
  FUN_005a8032(DAT_007a739c,(byte *)s_qhull_input_error__more_than__d_c_006163e4);
  FUN_005a94d9(1);
  iStack_214 = 0;
  pbVar10 = extraout_ECX;
  pbStack_22c = unaff_EDI;
  if (unaff_EDI != &DAT_007a6e08) {
    DAT_007a6e08 = 0;
    _strncat(&DAT_007a6e08,(char *)unaff_EDI,0x100);
    pbVar10 = extraout_ECX_00;
  }
  bVar3 = *pbStack_22c;
  while ((bVar3 != 0 &&
         (uVar7 = FUN_005aa77f((void *)(int)(char)bVar3,(int)(char)bVar3), pbVar10 = extraout_ECX_01
         , uVar7 == 0))) {
    pbStack_22c = pbStack_22c + 1;
    bVar3 = *pbStack_22c;
  }
  bVar3 = *pbStack_22c;
  if (bVar3 == 0) {
    return;
  }
LAB_00561a5b:
  do {
    uVar7 = FUN_005aa77f(pbVar10,(int)(char)bVar3);
    if (uVar7 != 0) {
      pbStack_22c = pbStack_22c + 1;
      bVar3 = *pbStack_22c;
      pbVar10 = extraout_ECX_02;
      if (bVar3 != 0) goto LAB_00561a5b;
    }
    if (*pbStack_22c == 0x2d) {
      pbStack_22c = pbStack_22c + 1;
    }
    if (*pbStack_22c == 0) goto LAB_0056354e;
    pbVar10 = pbStack_22c + 1;
    pbStack_210 = pbStack_22c;
    switch(*pbStack_22c) {
    case 0x41:
      pbStack_22c = pbVar10;
      uVar7 = FUN_005aa72a(pbVar10,(int)(char)*pbVar10);
      pvVar12 = extraout_ECX_12;
      if (uVar7 == 0) {
        bVar3 = *pbStack_22c;
        pvVar12 = (void *)CONCAT31((int3)((uint)extraout_ECX_12 >> 8),bVar3);
        if ((bVar3 != 0x2e) && (bVar3 != 0x2d)) {
          FUN_005a8032(DAT_007a739c,(byte *)s_qhull_warning__no_maximum_cosine_00617568);
          pbVar10 = extraout_ECX_13;
          break;
        }
      }
      if (*pbStack_22c == 0x2d) {
        fVar18 = (float10)FUN_00564b90(pvVar12,pbStack_22c,(uint *)&pbStack_22c);
        _DAT_007a6be0 = (double)-fVar18;
        FUN_00564aa0(s_Angle_premerge__00617558,0,0x7a6be0);
        DAT_007a6c88 = 1;
        DAT_007a6c48 = 1;
        pbVar10 = extraout_ECX_14;
      }
      else {
        fVar18 = (float10)FUN_00564b90(&pbStack_22c,pbStack_22c,(uint *)&pbStack_22c);
        _DAT_007a6be8 = (double)fVar18;
        FUN_00564aa0(s_Angle_postmerge_00617548,0,0x7a6be8);
        DAT_007a6c84 = 1;
        DAT_007a6c48 = 1;
        pbVar10 = extraout_ECX_15;
      }
      break;
    default:
      pbStack_22c = pbVar10;
      FUN_005a8032(DAT_007a739c,(byte *)s_qhull_warning__unknown_flag__c___006164cc);
      pbVar10 = extraout_ECX_x00116;
      break;
    case 0x43:
      pbStack_22c = pbVar10;
      uVar7 = FUN_005aa72a(pbVar10,(int)(char)*pbVar10);
      pvVar12 = extraout_ECX_16;
      if (uVar7 == 0) {
        bVar3 = *pbStack_22c;
        pvVar12 = (void *)CONCAT31((int3)((uint)extraout_ECX_16 >> 8),bVar3);
        if ((bVar3 != 0x2e) && (bVar3 != 0x2d)) {
          FUN_005a8032(DAT_007a739c,(byte *)s_qhull_warning__no_centrum_radius_00617504);
          pbVar10 = extraout_ECX_17;
          break;
        }
      }
      if (*pbStack_22c == 0x2d) {
        fVar18 = (float10)FUN_00564b90(&pbStack_22c,pbStack_22c,(uint *)&pbStack_22c);
        _DAT_007a6c50 = (double)-fVar18;
        FUN_00564aa0(s_Centrum_premerge__006174f0,0,0x7a6c50);
        DAT_007a6c88 = 1;
        DAT_007a6c48 = 1;
        pbVar10 = extraout_ECX_18;
      }
      else {
        fVar18 = (float10)FUN_00564b90(pvVar12,pbStack_22c,(uint *)&pbStack_22c);
        _DAT_007a6c58 = (double)fVar18;
        FUN_00564aa0(s_Centrum_postmerge_006174dc,0,0x7a6c58);
        DAT_007a6c84 = 1;
        DAT_007a6c48 = 1;
        pbVar10 = extraout_ECX_19;
      }
      break;
    case 0x45:
      bVar3 = *pbVar10;
      if (bVar3 == 0x2d) {
        pbStack_22c = pbVar10;
        FUN_005a8032(DAT_007a739c,(byte *)s_qhull_warning__negative_maximum_r_00617490);
        pbVar10 = extraout_ECX_20;
      }
      else {
        pbStack_22c = pbVar10;
        uVar7 = FUN_005aa72a((void *)(int)(char)bVar3,(int)(char)bVar3);
        if (uVar7 == 0) {
          FUN_005a8032(DAT_007a739c,(byte *)s_qhull_warning__no_maximum_roundo_00617448);
          pbVar10 = extraout_ECX_21;
        }
        else {
          fVar18 = (float10)FUN_00564b90(pbStack_22c,pbStack_22c,(uint *)&pbStack_22c);
          _DAT_007a7240 = (double)fVar18;
          FUN_00564aa0(s_Distance_roundoff_00617434,0,0x7a7240);
          DAT_007a6d84 = 1;
          pbVar10 = extraout_ECX_22;
        }
      }
      break;
    case 0x46:
      bVar3 = *pbVar10;
      pbStack_22c = pbVar10;
      while ((bVar3 != 0 &&
             (uVar7 = FUN_005aa77f((void *)(int)(char)bVar3,(int)(char)bVar3),
             pbVar10 = extraout_ECX_36, uVar7 == 0))) {
        pbVar14 = pbStack_22c + 1;
        switch(*pbStack_22c) {
        case 0x41:
          pbStack_22c = pbVar14;
          FUN_00564aa0(s_FArea_total_00617204,0,0);
          DAT_007a6de4 = 1;
          pbVar10 = extraout_ECX_38;
          break;
        default:
          FUN_005a8032(DAT_007a739c,(byte *)s_qhull_warning__unknown__F__outpu_006170d4);
          pbStack_22c = pbStack_22c + 1;
          bVar3 = *pbStack_22c;
          pbVar10 = extraout_ECX_60;
          while ((bVar3 != 0 &&
                 (uVar7 = FUN_005aa77f(pbVar10,(int)(char)bVar3), pbVar10 = extraout_ECX_61,
                 uVar7 == 0))) {
            pbStack_22c = pbStack_22c + 1;
            bVar3 = *pbStack_22c;
          }
          break;
        case 0x43:
          pbStack_22c = pbVar14;
          FUN_00564aa0(s_FCentrums_006171ec,0,0);
          FUN_005611b0(4);
          pbVar10 = extraout_ECX_40;
          break;
        case 0x44:
          pbStack_22c = pbVar14;
          FUN_00564aa0(s_FD_cdd_out_006171d4,0,0);
          DAT_007a6bd8 = 1;
          pbVar10 = extraout_ECX_42;
          break;
        case 0x46:
          pbStack_22c = pbVar14;
          FUN_00564aa0(s_FFacets_xridge_006171c4,0,0);
          FUN_005611b0(6);
          pbVar10 = extraout_ECX_43;
          break;
        case 0x49:
          pbStack_22c = pbVar14;
          FUN_00564aa0(&DAT_006171b4,0,0);
          FUN_005611b0(8);
          pbVar10 = extraout_ECX_45;
          break;
        case 0x4e:
          pbStack_22c = pbVar14;
          FUN_00564aa0(s_FNeighbors_vertex_0061718c,0,0);
          FUN_005611b0(0x1a);
          pbVar10 = extraout_ECX_48;
          break;
        case 0x4f:
          if (DAT_007a6cac == 0) {
            DAT_007a6cac = 1;
            pbStack_22c = pbVar14;
          }
          else {
            pbStack_22c = pbVar14;
            FUN_00564aa0(s_FOptions_00617178,0,0);
            FUN_005611b0(0x11);
            pbVar10 = extraout_ECX_50;
          }
          break;
        case 0x50:
          pbStack_22c = pbVar14;
          FUN_00564aa0(s_FPoint_nearest_00617154,0,0);
          FUN_005611b0(0x13);
          pbVar10 = extraout_ECX_52;
          break;
        case 0x51:
          pbStack_22c = pbVar14;
          FUN_00564aa0(s_FQhull_0061714c,0,0);
          FUN_005611b0(0x15);
          pbVar10 = extraout_ECX_53;
          break;
        case 0x53:
          pbStack_22c = pbVar14;
          FUN_00564aa0(s_FSize_00617138,0,0);
          FUN_005611b0(0x16);
          DAT_007a6de4 = 1;
          pbVar10 = extraout_ECX_55;
          break;
        case 0x56:
          pbStack_22c = pbVar14;
          FUN_00564aa0(s_FVertex_average_0061711c,0,0);
          FUN_005611b0(2);
          pbVar10 = extraout_ECX_58;
          break;
        case 0x61:
          pbStack_22c = pbVar14;
          FUN_00564aa0(s_Farea_00617210,0,0);
          FUN_005611b0(1);
          DAT_007a6de4 = 1;
          pbVar10 = extraout_ECX_37;
          break;
        case 99:
          pbStack_22c = pbVar14;
          FUN_00564aa0(s_Fcoplanars_006171f8,0,0);
          FUN_005611b0(3);
          pbVar10 = extraout_ECX_39;
          break;
        case 100:
          pbStack_22c = pbVar14;
          FUN_00564aa0(s_Fd_cdd_in_006171e0,0,0);
          DAT_007a6bd4 = 1;
          pbVar10 = extraout_ECX_41;
          break;
        case 0x69:
          pbStack_22c = pbVar14;
          FUN_00564aa0(s_Finner_006171bc,0,0);
          FUN_005611b0(9);
          pbVar10 = extraout_ECX_44;
          break;
        case 0x6d:
          pbStack_22c = pbVar14;
          FUN_00564aa0(s_Fmerges_006171ac,0,0);
          FUN_005611b0(0xf);
          pbVar10 = extraout_ECX_46;
          break;
        case 0x6e:
          pbStack_22c = pbVar14;
          FUN_00564aa0(s_Fneighbors_006171a0,0,0);
          FUN_005611b0(10);
          pbVar10 = extraout_ECX_47;
          break;
        case 0x6f:
          pbStack_22c = pbVar14;
          FUN_00564aa0(s_Fouter_00617184,0,0);
          FUN_005611b0(0xc);
          pbVar10 = extraout_ECX_49;
          break;
        case 0x70:
          pbStack_22c = pbVar14;
          FUN_00564aa0(s_Fpoint_intersect_00617164,0,0);
          FUN_005611b0(0x12);
          pbVar10 = extraout_ECX_51;
          break;
        case 0x73:
          pbStack_22c = pbVar14;
          FUN_00564aa0(s_Fsummary_00617140,0,0);
          FUN_005611b0(0x17);
          pbVar10 = extraout_ECX_54;
          break;
        case 0x74:
          pbStack_22c = pbVar14;
          FUN_00564aa0(s_Ftriangles_0061712c,0,0);
          FUN_005611b0(0x18);
          pbVar10 = extraout_ECX_56;
          break;
        case 0x76:
          pbStack_22c = pbVar14;
          FUN_005611b0(0x19);
          pbVar10 = extraout_ECX_57;
          break;
        case 0x78:
          pbStack_22c = pbVar14;
          FUN_00564aa0(s_Fxtremes_00617110,0,0);
          FUN_005611b0(0x1b);
          pbVar10 = extraout_ECX_59;
        }
        bVar3 = *pbStack_22c;
      }
      break;
    case 0x47:
      iStack_214 = 1;
      pbStack_22c = pbVar10;
      FUN_005611b0(7);
      bVar3 = *pbStack_22c;
      pbVar10 = pbStack_22c;
      while ((bVar3 != 0 &&
             (uVar7 = FUN_005aa77f(pbVar10,(int)(char)bVar3), pbVar10 = extraout_ECX_62, uVar7 == 0)
             )) {
        bVar3 = *pbStack_22c;
        pbVar10 = pbStack_22c + 1;
        switch(bVar3) {
        case 0x44:
          pbStack_22c = pbVar10;
          uVar7 = FUN_005aa72a((void *)((char)bVar3 + -0x44),(int)(char)*pbVar10);
          if (uVar7 == 0) {
            FUN_005a8032(DAT_007a739c,(byte *)s_qhull_input_error__missing_dimen_0061702c);
            pbVar10 = extraout_ECX_73;
          }
          else {
            if (-1 < DAT_007a6bf8) {
              FUN_005a8032(DAT_007a739c,(byte *)s_qhull_warning__can_only_drop_one_00616fe4);
            }
            DAT_007a6bf8 = FUN_00564bc0(pbStack_22c,pbStack_22c,(uint *)&pbStack_22c);
            FUN_00564aa0(s_GDrop_dim_00616fd8,0x7a6bf8,0);
            pbVar10 = extraout_ECX_74;
          }
          break;
        default:
          FUN_005a8032(DAT_007a739c,(byte *)s_qhull_warning__unknown__G__print_00616f9c);
          pbStack_22c = pbStack_22c + 1;
          bVar3 = *pbStack_22c;
          pbVar10 = extraout_ECX_75;
          while ((bVar3 != 0 &&
                 (uVar7 = FUN_005aa77f((void *)(int)(char)bVar3,(int)(char)bVar3),
                 pbVar10 = extraout_ECX_76, uVar7 == 0))) {
            pbStack_22c = pbStack_22c + 1;
            bVar3 = *pbStack_22c;
          }
          break;
        case 0x61:
          pbStack_22c = pbVar10;
          FUN_00564aa0(s_Gall_points_006170c8,0,0);
          DAT_007a6c98 = 1;
          pbVar10 = extraout_ECX_63;
          break;
        case 99:
          pbStack_22c = pbVar10;
          FUN_00564aa0(s_Gcentrums_006170bc,0,0);
          DAT_007a6c8c = 1;
          pbVar10 = extraout_ECX_64;
          break;
        case 0x68:
          pbStack_22c = pbVar10;
          FUN_00564aa0(s_Gintersections_006170ac,0,0);
          DAT_007a6bf4 = 1;
          pbVar10 = extraout_ECX_65;
          break;
        case 0x69:
          pbStack_22c = pbVar10;
          FUN_00564aa0(s_Ginner_006170a4,0,0);
          DAT_007a6ca0 = 1;
          pbVar10 = extraout_ECX_66;
          break;
        case 0x6e:
          pbStack_22c = pbVar10;
          FUN_00564aa0(s_Gno_planes_00617098,0,0);
          DAT_007a6ca8 = 1;
          pbVar10 = extraout_ECX_67;
          break;
        case 0x6f:
          pbStack_22c = pbVar10;
          FUN_00564aa0(s_Gouter_00617090,0,0);
          DAT_007a6cb0 = 1;
          pbVar10 = extraout_ECX_68;
          break;
        case 0x70:
          pbStack_22c = pbVar10;
          FUN_00564aa0(s_Gpoints_00617088,0,0);
          DAT_007a6c90 = 1;
          pbVar10 = extraout_ECX_69;
          break;
        case 0x72:
          pbStack_22c = pbVar10;
          FUN_00564aa0(s_Gridges_00617080,0,0);
          DAT_007a6d28 = 1;
          pbVar10 = extraout_ECX_70;
          break;
        case 0x74:
          pbStack_22c = pbVar10;
          FUN_00564aa0(s_Gtransparent_00617070,0,0);
          DAT_007a6d38 = 1;
          pbVar10 = extraout_ECX_71;
          break;
        case 0x76:
          pbStack_22c = pbVar10;
          FUN_00564aa0(s_Gvertices_00617064,0,0);
          DAT_007a6d2c = 1;
          pbVar10 = extraout_ECX_72;
        }
        bVar3 = *pbStack_22c;
      }
      break;
    case 0x48:
      DAT_007a6c14 = 1;
      pbStack_22c = pbVar10;
      FUN_00564b90(pbVar10,pbVar10,(uint *)&pbStack_228);
      if (pbStack_22c < pbStack_228) {
        do {
          bVar3 = *pbStack_228;
          pvVar12 = (void *)CONCAT31((int3)((uint)pbStack_22c >> 8),bVar3);
          if ((bVar3 != 0) &&
             (uVar7 = FUN_005aa77f(pvVar12,(int)(char)bVar3), pvVar12 = extraout_ECX_23, uVar7 == 0)
             ) {
            if (*pbStack_228 == 0x2c) {
              pbStack_228 = pbStack_228 + 1;
            }
            else {
              FUN_005a8032(DAT_007a739c,(byte *)s_qhull_warning__origin_for_Halfsp_006173e8);
              pvVar12 = extraout_ECX_24;
            }
          }
          pbStack_22c = pbStack_228;
          FUN_00564b90(pvVar12,pbStack_228,(uint *)&pbStack_228);
        } while (pbStack_22c < pbStack_228);
      }
      if (pbVar10 < pbStack_228) {
        DAT_007a6ddc = FUN_005aa5fb((int)(pbStack_228 + (1 - (int)pbVar10)),1);
        if (DAT_007a6ddc == (int *)0x0) {
          FUN_005a8032(DAT_007a739c,(byte *)s_qhull_error__insufficient_memory_006173b8);
          FUN_005654a0(4,(int *)0x0);
        }
        _strncpy((char *)DAT_007a6ddc,(char *)pbVar10,(int)pbStack_228 - (int)pbVar10);
        FUN_00564aa0(s_Halfspace_about_006173a8,0,0);
        FUN_00564aa0(DAT_007a6ddc,0,0);
        pbVar10 = extraout_ECX_25;
      }
      else {
        FUN_00564aa0(s_Halfspace_0061739c,0,0);
        pbVar10 = extraout_ECX_26;
      }
      break;
    case 0x50:
      bVar3 = *pbVar10;
      while ((pbStack_22c = pbVar10, bVar3 != 0 &&
             (uVar7 = FUN_005aa77f(pbVar10,(int)(char)bVar3), pbVar10 = extraout_ECX_77, uVar7 == 0)
             )) {
        pvVar12 = (void *)((char)*pbStack_22c + -0x41);
        pbVar10 = pbStack_22c + 1;
        switch(*pbStack_22c) {
        case 0x41:
          pbStack_22c = pbVar10;
          uVar7 = FUN_005aa72a((void *)(int)(char)*pbVar10,(int)(char)*pbVar10);
          if (uVar7 == 0) {
            FUN_005a8032(DAT_007a739c,(byte *)s_qhull_input_error__missing_facet_00616edc);
          }
          else {
            DAT_007a6c1c = FUN_00564bc0(pbStack_22c,pbStack_22c,(uint *)&pbStack_22c);
            FUN_00564aa0(s_PArea_keep_00616ed0,0x7a6c1c,0);
            DAT_007a6de4 = 1;
          }
          break;
        default:
          FUN_005a8032(DAT_007a739c,(byte *)s_qhull_warning__unknown__P__print_00616e00);
          pbStack_22c = pbStack_22c + 1;
          bVar3 = *pbStack_22c;
          pvVar12 = extraout_ECX_79;
          while ((bVar3 != 0 && (uVar7 = FUN_005aa77f(pvVar12,(int)(char)bVar3), uVar7 == 0))) {
            pbStack_22c = pbStack_22c + 1;
            bVar3 = *pbStack_22c;
            pvVar12 = extraout_ECX_80;
          }
          break;
        case 0x44:
        case 100:
          bVar3 = *pbStack_22c;
          pbStack_22c = pbVar10;
          pbStack_224 = (byte *)FUN_00564bc0(&pbStack_22c,pbVar10,(uint *)&pbStack_22c);
          dStack_220 = 0.0;
          bVar2 = *pbStack_22c;
          if (bVar2 == 0x3a) {
            pbStack_22c = pbStack_22c + 1;
            fVar18 = (float10)FUN_00564b90((void *)CONCAT31((int3)((uint)extraout_ECX_78 >> 8),bVar2
                                                           ),pbStack_22c,(uint *)&pbStack_22c);
            dStack_220 = (double)fVar18;
          }
          if (bVar3 == 100) {
            FUN_00564aa0(s_Pdrop_facets_dim_less_00616f84,(int)&pbStack_224,(int)&dStack_220);
          }
          else {
            FUN_00564aa0(s_PDrop_facets_dim_more_00616f6c,(int)&pbStack_224,(int)&dStack_220);
          }
          break;
        case 0x46:
          pbStack_22c = pbVar10;
          uVar7 = FUN_005aa72a(pvVar12,(int)(char)*pbVar10);
          if (uVar7 == 0) {
            FUN_005a8032(DAT_007a739c,(byte *)s_qhull_input_error__missing_facet_00616e98);
          }
          else {
            fVar18 = (float10)FUN_00564b90(&pbStack_22c,pbStack_22c,(uint *)&pbStack_22c);
            _DAT_007a6c30 = (double)fVar18;
            FUN_00564aa0(s_PFacet_area_keep_00616e84,0,0x7a6c30);
            DAT_007a6de4 = 1;
          }
          break;
        case 0x47:
          pbStack_22c = pbVar10;
          FUN_00564aa0(s_PGood_facet_neighbors_00616f44,0,0);
          DAT_007a6ca4 = 1;
          break;
        case 0x4d:
          pbStack_22c = pbVar10;
          uVar7 = FUN_005aa72a(pvVar12,(int)(char)*pbVar10);
          if (uVar7 == 0) {
            FUN_005a8032(DAT_007a739c,(byte *)s_qhull_input_error__missing_merge_00616e48);
          }
          else {
            DAT_007a6c28 = FUN_00564bc0(this_01,pbStack_22c,(uint *)&pbStack_22c);
            FUN_00564aa0(s_PMerge_keep_00616e3c,0x7a6c28,0);
          }
          break;
        case 0x67:
          pbStack_22c = pbVar10;
          FUN_00564aa0(s_Pgood_facets_00616f5c,0,0);
          DAT_007a6c9c = 1;
          break;
        case 0x6f:
          pbStack_22c = pbVar10;
          FUN_00564aa0(s_Poutput_forced_00616f34,0,0);
          DAT_007a6bfc = 1;
          break;
        case 0x70:
          pbStack_22c = pbVar10;
          FUN_00564aa0(s_Pprecision_ignore_00616f20,0,0);
          DAT_007a6cb4 = 0;
        }
        bVar3 = *pbStack_22c;
        pbVar10 = pbStack_22c;
      }
      break;
    case 0x51:
      bVar3 = *pbVar10;
      pvVar12 = (void *)0xffffffff;
      while ((pbStack_22c = pbVar10, bVar3 != 0 &&
             (uVar7 = FUN_005aa77f(pbVar10,(int)(char)bVar3), pbVar10 = extraout_ECX_81, uVar7 == 0)
             )) {
        pvVar11 = (void *)((char)*pbStack_22c + -0x30);
        pbVar10 = pbStack_22c + 1;
        switch(*pbStack_22c) {
        case 0x30:
          pbStack_22c = pbVar10;
          FUN_00564aa0(s_Q0_no_premerge_00616ca8,0,0);
          DAT_007a6c74 = 1;
          break;
        case 0x31:
          pbStack_22c = pbVar10;
          FUN_00564aa0(s_Q1_no_angle_sort_00616c94,0,0);
          DAT_007a6bb4 = 0;
          goto LAB_00562bee;
        case 0x32:
          pbStack_22c = pbVar10;
          FUN_00564aa0(s_Q2_no_merge_independent_00616c7c,0,0);
          DAT_007a6c44 = 0;
          goto LAB_00562bee;
        case 0x33:
          pbStack_22c = pbVar10;
          FUN_00564aa0(s_Q3_no_merge_vertices_00616c64,0,0);
          DAT_007a6c60 = 0;
LAB_00562bee:
          uVar7 = FUN_005aa72a(pbStack_22c,(int)(char)*pbStack_22c);
          if (uVar7 != 0) {
            pbStack_22c = pbStack_22c + 1;
            FUN_005a8032(DAT_007a739c,(byte *)s_qhull_warning__can_not_follow__1_00616c14);
          }
          break;
        case 0x34:
          pbStack_22c = pbVar10;
          FUN_00564aa0(s_Q4_avoid_old_into_new_00616bfc,0,0);
          DAT_007a6bcc = 1;
          break;
        case 0x35:
          pbStack_22c = pbVar10;
          FUN_00564aa0(s_Q5_no_check_outer_00616be8,0,0);
          DAT_007a6d88 = 1;
          break;
        case 0x36:
          pbStack_22c = pbVar10;
          FUN_00564aa0(s_Q6_no_concave_merge_00616bd4,0,0);
          DAT_007a6d8c = 1;
          break;
        case 0x37:
          pbStack_22c = pbVar10;
          FUN_00564aa0(s_Q7_no_breadth_first_00616bc0,0,0);
          DAT_007a6dc4 = 1;
          break;
        case 0x38:
          pbStack_22c = pbVar10;
          FUN_00564aa0(s_Q8_no_near_inside_00616bac,0,0);
          DAT_007a6c70 = 1;
          break;
        case 0x39:
          pbStack_22c = pbVar10;
          FUN_00564aa0(s_Q9_pick_furthest_00616b98,0,0);
          DAT_007a6c80 = 1;
          break;
        default:
          FUN_005a8032(DAT_007a739c,(byte *)s_qhull_warning__unknown__Q__qhull_00616980);
          pbStack_22c = pbStack_22c + 1;
          bVar3 = *pbStack_22c;
          pvVar11 = extraout_ECX_86;
          while ((bVar3 != 0 && (uVar7 = FUN_005aa77f(pvVar11,(int)(char)bVar3), uVar7 == 0))) {
            pbStack_22c = pbStack_22c + 1;
            bVar3 = *pbStack_22c;
            pvVar11 = extraout_ECX_87;
          }
          break;
        case 0x42:
        case 0x62:
          bVar3 = *pbStack_22c;
          if (bVar3 == 0x62) {
            if (*pbVar10 == 0x42) {
              pbStack_22c = pbStack_22c + 2;
              dStack_220 = 0.5;
              DAT_007a6d7c = 1;
              FUN_00564aa0(s_QbBound_unit_box_00616dec,0,(int)&dStack_220);
            }
            else {
              if (*pbVar10 != 0x62) goto LAB_00562893;
              pbStack_22c = pbStack_22c + 2;
              DAT_007a6d80 = 1;
              FUN_00564aa0(s_Qbbound_last_00616ddc,0,0);
            }
          }
          else {
LAB_00562893:
            pbStack_22c = pbVar10;
            pvStack_218 = (void *)FUN_00564bc0(&pbStack_22c,pbVar10,(uint *)&pbStack_22c);
            dStack_220 = 0.0;
            bVar2 = *pbStack_22c;
            if (bVar2 == 0x3a) {
              pbStack_22c = pbStack_22c + 1;
              fVar18 = (float10)FUN_00564b90((void *)CONCAT31((int3)((uint)extraout_ECX_82 >> 8),
                                                              bVar2),pbStack_22c,
                                             (uint *)&pbStack_22c);
              dStack_220 = (double)fVar18;
              if (fVar18 == (float10)0.0) {
                bVar2 = *pbStack_22c;
                pvVar11 = extraout_ECX_83;
                pbStack_228 = pbStack_22c;
                while ((bVar2 != 0 &&
                       (uVar7 = FUN_005aa77f(pvVar11,(int)(char)*pbStack_228), uVar7 == 0))) {
                  bVar2 = *pbStack_228;
                  pbStack_228 = pbStack_228 + 1;
                  uVar7 = FUN_005a8dde((void *)(int)(char)bVar2,(uint)(int)(char)bVar2);
                  pvVar11 = extraout_ECX_84;
                  if ((uVar7 == 0x42) &&
                     (pvVar6 = (void *)FUN_00564bc0(&pbStack_228,pbStack_228,(uint *)&pbStack_228),
                     pvVar11 = pvStack_218, pvStack_218 == pvVar6)) {
                    bVar2 = *pbStack_228;
                    pvVar11 = (void *)CONCAT31((int3)((uint)pvStack_218 >> 8),bVar2);
                    pbStack_228 = pbStack_228 + 1;
                    if ((bVar2 == 0x3a) &&
                       (fVar18 = (float10)FUN_00564b90(pvVar11,pbStack_228,(uint *)&pbStack_228),
                       pvVar11 = extraout_ECX_85, fVar18 == (float10)0.0)) {
                      DAT_007a6d40 = DAT_007a6d40 + 1;
                      if (1 < DAT_007a6c18) {
                        FUN_005a8032(DAT_007a739c,
                                     (byte *)s_qh_initflags__project_dimension___00616db8);
                      }
                      FUN_00564aa0(s_Qb_project_dim_00616da8,(int)&pvStack_218,0);
                      pvVar12 = pvStack_218;
                      goto LAB_00562f56;
                    }
                  }
                  bVar2 = *pbStack_228;
                }
              }
            }
            if ((pvVar12 == pvStack_218) && (dStack_220 == 0.0)) {
              pvVar12 = (void *)0xffffffff;
            }
            else {
              DAT_007a6d7c = 1;
              if (bVar3 == 0x62) {
                if (dStack_220 == 0.0) {
                  dStack_220 = -0.5;
                }
                FUN_00564aa0(s_Qbound_dim_low_00616d98,(int)&pvStack_218,(int)&dStack_220);
              }
              else {
                if (dStack_220 == 0.0) {
                  dStack_220 = 0.5;
                }
                FUN_00564aa0(s_QBound_dim_high_00616d88,(int)&pvStack_218,(int)&dStack_220);
              }
            }
          }
          break;
        case 0x47:
          pbStack_22c = pbVar10;
          pbStack_224 = (byte *)FUN_00564bc0(&pbStack_228,pbVar10,(uint *)&pbStack_228);
          if (DAT_007a6c00 == (byte *)0x0) {
            if (pbStack_22c == pbStack_228) {
              FUN_005a8032(DAT_007a739c,(byte *)s_qhull_warning__missing_good_poin_00616b0c);
              pbStack_22c = pbStack_228;
            }
            else {
              if (((int)pbStack_224 < 0) || (*pbStack_22c == 0x2d)) {
                DAT_007a6c00 = pbStack_224 + -1;
                pcVar4 = s_QGood_if_dont_see_point_00616ae0;
              }
              else {
                DAT_007a6c00 = pbStack_224 + 1;
                pcVar4 = s_QGood_if_see_point_00616af8;
              }
              FUN_00564aa0(pcVar4,(int)&pbStack_224,0);
              pbStack_22c = pbStack_228;
            }
          }
          else {
            FUN_005a8032(DAT_007a739c,(byte *)s_qhull_warning__good_point_alread_00616b50);
            pbStack_22c = pbStack_228;
          }
          break;
        case 0x4a:
          pbStack_22c = pbVar10;
          uVar7 = FUN_005aa72a((void *)(int)(char)*pbVar10,(int)(char)*pbVar10);
          if ((uVar7 == 0) && (*pbStack_22c != 0x2d)) {
            _DAT_007a7418 = 0.0;
          }
          else {
            fVar18 = (float10)FUN_00564b90(this_02,pbStack_22c,(uint *)&pbStack_22c);
            _DAT_007a7418 = (double)fVar18;
            FUN_00564aa0(s_QJoggle_00616ad8,0,0x7a7418);
          }
          break;
        case 0x52:
          pbStack_22c = pbVar10;
          uVar7 = FUN_005aa72a(pvVar11,(int)(char)*pbVar10);
          if ((uVar7 == 0) && (*pbStack_22c != 0x2d)) {
            FUN_005a8032(DAT_007a739c,(byte *)s_qhull_warning__missing_random_se_00616a98);
          }
          else {
            DAT_007a6d78 = (byte *)FUN_00564bc0(this_03,pbStack_22c,(uint *)&pbStack_22c);
            pbStack_224 = DAT_007a6d78;
            if ((int)DAT_007a6d78 < 1) {
              if ((int)DAT_007a6d78 < -1) {
                FUN_00564aa0(s_QRandom_seed_00616a7c,(int)&pbStack_224,0);
              }
            }
            else {
              FUN_00564aa0(s_QRotate_id_00616a8c,(int)&pbStack_224,0);
            }
          }
          break;
        case 0x56:
          pbStack_22c = pbVar10;
          pbStack_224 = (byte *)FUN_00564bc0(pvVar11,pbVar10,(uint *)&pbStack_228);
          if (DAT_007a6c0c == (byte *)0x0) {
            if (pbStack_22c == pbStack_228) {
              FUN_005a8032(DAT_007a739c,(byte *)s_qhull_warning__no_good_point_id_g_006169f0);
              pbStack_22c = pbStack_228;
            }
            else if ((int)pbStack_224 < 0) {
              DAT_007a6c0c = pbStack_224 + -1;
              FUN_00564aa0(s_QV_good_facets_not_point_006169d4,(int)&pbStack_224,0);
              pbStack_22c = pbStack_228;
            }
            else {
              FUN_00564aa0(s_QV_good_facets_point_006169bc,(int)&pbStack_224,0);
              DAT_007a6c0c = pbStack_224 + 1;
              pbStack_22c = pbStack_228;
            }
          }
          else {
            FUN_005a8032(DAT_007a739c,(byte *)s_qhull_warning__good_vertex_alrea_00616a34);
            pbStack_22c = pbStack_228;
          }
          break;
        case 99:
          pbStack_22c = pbVar10;
          FUN_00564aa0(s_Qcoplanar_keep_00616d78,0,0);
          DAT_007a6c20 = 1;
          break;
        case 0x66:
          pbStack_22c = pbVar10;
          FUN_00564aa0(s_Qfurthest_outside_00616d64,0,0);
          DAT_007a6bd0 = 1;
          break;
        case 0x67:
          pbStack_22c = pbVar10;
          FUN_00564aa0(s_Qgood_facets_only_00616d50,0,0);
          DAT_007a6c78 = 1;
          break;
        case 0x69:
          pbStack_22c = pbVar10;
          FUN_00564aa0(s_Qinterior_keep_00616d40,0,0);
          DAT_007a6c24 = 1;
          break;
        case 0x6d:
          pbStack_22c = pbVar10;
          FUN_00564aa0(s_Qmax_outside_only_00616d2c,0,0);
          DAT_007a6c7c = 1;
          break;
        case 0x72:
          pbStack_22c = pbVar10;
          FUN_00564aa0(s_Qrandom_outside_00616d1c,0,0);
          DAT_007a6d68 = 1;
          break;
        case 0x73:
          pbStack_22c = pbVar10;
          FUN_00564aa0(s_Qsearch_initial_simplex_00616d04,0,0);
          DAT_007a6bb0 = 1;
          break;
        case 0x75:
          pbStack_22c = pbVar10;
          FUN_00564aa0(s_QupperDelaunay_00616cf4,0,0);
          DAT_007a6dbc = 1;
          break;
        case 0x76:
          pbStack_22c = pbVar10;
          FUN_00564aa0(s_Qvertex_neighbors_convex_00616cd8,0,0);
          DAT_007a6d9c = 1;
          break;
        case 0x78:
          pbStack_22c = pbVar10;
          FUN_00564aa0(s_Qxact_merge_00616ccc,0,0);
          DAT_007a6c40 = 1;
          DAT_007a6c48 = 1;
          break;
        case 0x7a:
          pbStack_22c = pbVar10;
          FUN_00564aa0(s_Qz_infinity_point_00616cb8,0,0);
          DAT_007a6bc8 = 1;
        }
LAB_00562f56:
        bVar3 = *pbStack_22c;
        pbVar10 = pbStack_22c;
      }
      break;
    case 0x52:
      pbStack_22c = pbVar10;
      uVar7 = FUN_005aa72a(pbVar10,(int)(char)*pbVar10);
      if (uVar7 == 0) {
        FUN_005a8032(DAT_007a739c,(byte *)s_qhull_warning__missing_random_pe_00617354);
        pbVar10 = extraout_ECX_27;
      }
      else {
        fVar18 = (float10)FUN_00564b90(this,pbStack_22c,(uint *)&pbStack_22c);
        _DAT_007a6d50 = (double)fVar18;
        FUN_00564aa0(s_Random_perturb_00617344,0,0x7a6d50);
        DAT_007a6d48 = 1;
        pbVar10 = extraout_ECX_28;
      }
      break;
    case 0x54:
      bVar3 = *pbVar10;
      pbStack_22c = pbVar10;
      while ((bVar3 != 0 &&
             (uVar7 = FUN_005aa77f(pbVar10,(int)(char)bVar3), pbVar10 = extraout_ECX_88, uVar7 == 0)
             )) {
        uVar7 = FUN_005aa72a((void *)(int)(char)*pbStack_22c,(int)(char)*pbStack_22c);
        pvVar12 = extraout_ECX_89;
        if (uVar7 == 0) {
          bVar3 = *pbStack_22c;
          pvVar12 = (void *)CONCAT31((int3)((uint)extraout_ECX_89 >> 8),bVar3);
          if (bVar3 == 0x2d) goto LAB_0056349c;
          pvVar12 = (void *)((char)bVar3 + -0x43);
          pbVar10 = pbStack_22c + 1;
          switch(bVar3) {
          case 0x43:
            pbStack_22c = pbVar10;
            uVar7 = FUN_005aa72a((void *)(int)(char)*pbVar10,(int)(char)*pbVar10);
            if (uVar7 == 0) {
              FUN_005a8032(DAT_007a739c,(byte *)s_qhull_warning__missing_point_id_f_006168b8);
              pbVar10 = extraout_ECX_95;
            }
            else {
              pbStack_224 = (byte *)FUN_00564bc0(pbStack_22c,pbStack_22c,(uint *)&pbStack_22c);
              FUN_00564aa0(s_TCone_stop_006168ac,(int)&pbStack_224,0);
              DAT_007a6d94 = pbStack_224 + 1;
              pbVar10 = extraout_ECX_96;
            }
            break;
          default:
            FUN_005a8032(DAT_007a739c,(byte *)s_qhull_warning__unknown__T__trace_006164f4);
            pbStack_22c = pbStack_22c + 1;
            bVar3 = *pbStack_22c;
            pbVar10 = extraout_ECX_x00113;
            while ((bVar3 != 0 &&
                   (uVar7 = FUN_005aa77f((void *)(int)(char)bVar3,(int)(char)bVar3),
                   pbVar10 = extraout_ECX_x00114, uVar7 == 0))) {
              pbStack_22c = pbStack_22c + 1;
              bVar3 = *pbStack_22c;
            }
            break;
          case 0x46:
            pbStack_22c = pbVar10;
            uVar7 = FUN_005aa72a((void *)(int)(char)*pbVar10,(int)(char)*pbVar10);
            if (uVar7 == 0) {
              FUN_005a8032(DAT_007a739c,(byte *)s_qhull_warning__missing_frequency_00616860);
              pbVar10 = extraout_ECX_97;
            }
            else {
              DAT_007a6d6c = FUN_00564bc0(pbStack_22c,pbStack_22c,(uint *)&pbStack_22c);
              FUN_00564aa0(s_TFacet_log_00616854,0x7a6d6c,0);
              DAT_007a6d70 = DAT_007a6d6c / 2;
              pbVar10 = extraout_ECX_98;
            }
            break;
          case 0x4d:
            pbStack_22c = pbVar10;
            uVar7 = FUN_005aa72a((void *)(int)(char)*pbVar10,(int)(char)*pbVar10);
            if (uVar7 == 0) {
              FUN_005a8032(DAT_007a739c,(byte *)s_qhull_warning__missing_merge_id_f_00616654);
              pbVar10 = extraout_ECX_x00105;
            }
            else {
              DAT_007a6db8 = FUN_00564bc0(pbStack_22c,pbStack_22c,(uint *)&pbStack_22c);
              FUN_00564aa0(s_Trace_merge_00616648,0x7a6db8,0);
              pbVar10 = extraout_ECX_x00106;
            }
            break;
          case 0x4f:
            if (*pbVar10 == 0x20) {
              bVar3 = pbStack_22c[2];
              if ((bVar3 != 0x22) &&
                 (pbStack_22c = pbVar10,
                 uVar7 = FUN_005aa77f((void *)CONCAT31((int3)((uint)pvVar12 >> 8),bVar3),
                                      (int)(char)bVar3), pbVar10 = pbStack_22c, uVar7 == 0)) {
                pbVar14 = pbStack_22c + 1;
                pbVar10 = abStack_20c;
                bVar17 = *pbVar14 == 0x27;
                if (bVar17) {
                  pbVar14 = pbStack_22c + 2;
                }
                bVar3 = *pbVar14;
                pbStack_22c = pbVar14;
                while (bVar3 != 0) {
                  pbVar14 = pbStack_22c;
                  if (0x1f1 < (int)pbVar10 - (int)abStack_20c) {
                    FUN_005a8032(DAT_007a739c,(byte *)s_qhull_error__filename_for__TO__t_00616828);
                    FUN_005654a0(1,(int *)0x0);
                    pbVar14 = pbStack_224;
                  }
                  if (bVar17) {
                    if (*pbVar14 == 0x27) {
                      pbStack_22c = pbVar14 + 1;
                      bVar17 = false;
                      break;
                    }
                  }
                  else {
                    uVar7 = FUN_005aa77f((void *)(int)(char)*pbVar14,(int)(char)*pbVar14);
                    pbVar14 = pbStack_22c;
                    if (uVar7 != 0) break;
                  }
                  *pbVar10 = *pbVar14;
                  pbVar10 = pbVar10 + 1;
                  pbStack_22c = pbVar14 + 1;
                  bVar3 = *pbStack_22c;
                }
                *pbVar10 = 0;
                if (bVar17) {
                  FUN_005a8032(DAT_007a739c,(byte *)s_qhull_error__missing_end_quote_f_006167e0);
                  pbVar10 = extraout_ECX_99;
                }
                else {
                  iVar13 = FUN_005aa678((LPCSTR)abStack_20c,&DAT_00603a30,(FILE *)0x0);
                  if (iVar13 == 0) {
                    FUN_005a8032(DAT_007a739c,(byte *)s_qhull_error__could_not_open_file_006167b8);
                    FUN_005654a0(1,(int *)0x0);
                    pbVar10 = extraout_ECX_x00100;
                  }
                  else {
                    FUN_00564aa0(s_TOutput_file_006167a8,0,0);
                    FUN_00564aa0(abStack_20c,0,0);
                    pbVar10 = extraout_ECX_x00101;
                  }
                }
                break;
              }
            }
            pbStack_22c = pbVar10 + 1;
            FUN_005a8032(DAT_007a739c,(byte *)s_qhull_warning__option__TO__misty_006166e8);
            pbVar10 = extraout_ECX_x00102;
            break;
          case 0x50:
            pbStack_22c = pbVar10;
            uVar7 = FUN_005aa72a(pvVar12,(int)(char)*pbVar10);
            if (uVar7 == 0) {
              FUN_005a8032(DAT_007a739c,(byte *)s_qhull_warning__missing_point_id_f_006166a4);
              pbVar10 = extraout_ECX_x00103;
            }
            else {
              DAT_007a6da8 = FUN_00564bc0(this_04,pbStack_22c,(uint *)&pbStack_22c);
              FUN_00564aa0(s_Trace_point_00616698,0x7a6da8,0);
              pbVar10 = extraout_ECX_x00104;
            }
            break;
          case 0x52:
            pbStack_22c = pbVar10;
            uVar7 = FUN_005aa72a(pvVar12,(int)(char)*pbVar10);
            if (uVar7 == 0) {
              FUN_005a8032(DAT_007a739c,(byte *)s_qhull_warning__missing_rerun_cou_00616600);
              pbVar10 = extraout_ECX_x00107;
            }
            else {
              DAT_007a6d74 = FUN_00564bc0(&pbStack_22c,pbStack_22c,(uint *)&pbStack_22c);
              FUN_00564aa0(s_TRerun_006165f8,0x7a6d74,0);
              pbVar10 = extraout_ECX_x00108;
            }
            break;
          case 0x56:
            pbStack_22c = pbVar10;
            pbStack_224 = (byte *)FUN_00564bc0(&pbStack_228,pbVar10,(uint *)&pbStack_228);
            if (pbStack_22c == pbStack_228) {
              FUN_005a8032(DAT_007a739c,(byte *)s_qhull_warning__missing_furthest_p_006165ac);
              pbStack_22c = pbStack_228;
              pbVar10 = extraout_ECX_x00109;
            }
            else {
              if ((int)pbStack_224 < 0) {
                DAT_007a6d98 = pbStack_224 + -1;
                pcVar4 = s_TV_stop_before_point_00616594;
              }
              else {
                DAT_007a6d98 = pbStack_224 + 1;
                pcVar4 = s_TV_stop_after_point_00616580;
              }
              FUN_00564aa0(pcVar4,(int)&pbStack_224,0);
              pbStack_22c = pbStack_228;
              pbVar10 = extraout_ECX_x00110;
            }
            break;
          case 0x57:
            pbStack_22c = pbVar10;
            uVar7 = FUN_005aa72a((void *)(int)(char)*pbVar10,(int)(char)*pbVar10);
            if (uVar7 == 0) {
              FUN_005a8032(DAT_007a739c,(byte *)s_qhull_warning__missing_max_width_0061653c);
              pbVar10 = extraout_ECX_x00111;
            }
            else {
              fVar18 = (float10)FUN_00564b90(pbStack_22c,pbStack_22c,(uint *)&pbStack_22c);
              _DAT_007a6db0 = (double)fVar18;
              FUN_00564aa0(s_TWide_trace_00616530,0,0x7a6db0);
              pbVar10 = extraout_ECX_x00112;
            }
            break;
          case 99:
            pbStack_22c = pbVar10;
            FUN_00564aa0(s_Tcheck_frequently_0061696c,0,0);
            DAT_007a6bdc = 1;
            pbVar10 = extraout_ECX_90;
            break;
          case 0x73:
            pbStack_22c = pbVar10;
            FUN_00564aa0(s_Tstatistics_00616960,0,0);
            DAT_007a6d30 = 1;
            pbVar10 = extraout_ECX_91;
            break;
          case 0x76:
            pbStack_22c = pbVar10;
            FUN_00564aa0(s_Tverify_00616958,0,0);
            DAT_007a6dc0 = 1;
            pbVar10 = extraout_ECX_92;
            break;
          case 0x7a:
            if (DAT_007a7398 == (int *)0x0) {
              pbStack_22c = pbVar10;
              FUN_005a8032(DAT_007a739c,(byte *)s_qhull_warning__output_file_undef_00616910);
              pbVar10 = extraout_ECX_93;
            }
            else {
              pbStack_22c = pbVar10;
              FUN_00564aa0(s_Tz_stdout_00616904,0,0);
              DAT_007a739c = DAT_007a7398;
              DAT_007a7534 = DAT_007a7398;
              pbVar10 = extraout_ECX_94;
            }
          }
        }
        else {
LAB_0056349c:
          DAT_007a6c18 = FUN_00564bc0(pvVar12,pbStack_22c,(uint *)&pbStack_22c);
          pbVar10 = extraout_ECX_x00115;
        }
        bVar3 = *pbStack_22c;
      }
      break;
    case 0x55:
      pbStack_22c = pbVar10;
      uVar7 = FUN_005aa72a(pbVar10,(int)(char)*pbVar10);
      if ((uVar7 == 0) && (*pbStack_22c != 0x2d)) {
        FUN_005a8032(DAT_007a739c,(byte *)s_qhull_warning__missing_coplanar_d_006172b4);
        pbVar10 = extraout_ECX_31;
      }
      else {
        fVar18 = (float10)FUN_00564b90(&pbStack_22c,pbStack_22c,(uint *)&pbStack_22c);
        _DAT_007a6c38 = (double)fVar18;
        FUN_00564aa0(s_U_coplanar_006172a8,0,0x7a6c38);
        pbVar10 = extraout_ECX_32;
      }
      break;
    case 0x56:
      pbStack_22c = pbVar10;
      uVar7 = FUN_005aa72a((void *)(int)(char)*pbVar10,(int)(char)*pbVar10);
      if ((uVar7 == 0) && (*pbStack_22c != 0x2d)) {
        FUN_005a8032(DAT_007a739c,(byte *)s_qhull_warning__missing_visible_d_00617300);
        pbVar10 = extraout_ECX_29;
      }
      else {
        fVar18 = (float10)FUN_00564b90(&pbStack_22c,pbStack_22c,(uint *)&pbStack_22c);
        _DAT_007a6c68 = (double)fVar18;
        FUN_00564aa0(s_Visible_006172f8,0,0x7a6c68);
        pbVar10 = extraout_ECX_30;
      }
      break;
    case 0x57:
      if (*pbVar10 == 0x2d) {
        pbStack_22c = pbVar10;
        FUN_005a8032(DAT_007a739c,(byte *)s_qhull_warning__negative_outside_w_00617264);
        pbVar10 = extraout_ECX_33;
      }
      else {
        pbStack_22c = pbVar10;
        uVar7 = FUN_005aa72a(pbVar10,(int)(char)*pbVar10);
        if (uVar7 == 0) {
          FUN_005a8032(DAT_007a739c,(byte *)s_qhull_warning__missing_outside_w_00617224);
          pbVar10 = extraout_ECX_34;
        }
        else {
          fVar18 = (float10)FUN_00564b90(this_00,pbStack_22c,(uint *)&pbStack_22c);
          _DAT_007a6bc0 = (double)fVar18;
          FUN_00564aa0(s_W_outside_00617218,0,0x7a6bc0);
          DAT_007a6bb8 = 1;
          pbVar10 = extraout_ECX_35;
        }
      }
      break;
    case 100:
      pbStack_22c = pbVar10;
      FUN_00564aa0(s_delaunay_006175fc,0,0);
      DAT_007a6bf0 = 1;
      pbVar10 = extraout_ECX_03;
      break;
    case 0x66:
      pbStack_22c = pbVar10;
      FUN_00564aa0(s_facets_006175f4,0,0);
      FUN_005611b0(5);
      pbVar10 = extraout_ECX_04;
      break;
    case 0x69:
      pbStack_22c = pbVar10;
      FUN_00564aa0(s_incidence_006175e8,0,0);
      FUN_005611b0(0xd);
      pbVar10 = extraout_ECX_05;
      break;
    case 0x6d:
      pbStack_22c = pbVar10;
      FUN_00564aa0(s_mathematica_006175dc,0,0);
      FUN_005611b0(0xe);
      pbVar10 = extraout_ECX_06;
      break;
    case 0x6e:
      pbStack_22c = pbVar10;
      FUN_00564aa0(s_normals_006175d4,0,0);
      FUN_005611b0(0xb);
      pbVar10 = extraout_ECX_07;
      break;
    case 0x6f:
      pbStack_22c = pbVar10;
      FUN_00564aa0(s_offFile_006175cc,0,0);
      FUN_005611b0(0x10);
      pbVar10 = extraout_ECX_08;
      break;
    case 0x70:
      pbStack_22c = pbVar10;
      FUN_00564aa0(s_points_006175c4,0,0);
      FUN_005611b0(0x14);
      pbVar10 = extraout_ECX_09;
      break;
    case 0x73:
      pbStack_22c = pbVar10;
      FUN_00564aa0(s_summary_006175bc,0,0);
      DAT_007a6d34 = 1;
      pbVar10 = extraout_ECX_10;
      break;
    case 0x76:
      pbStack_22c = pbVar10;
      FUN_00564aa0(s_voronoi_006175b4,0,0);
      DAT_007a6dc8 = 1;
      DAT_007a6bf0 = 1;
      pbVar10 = extraout_ECX_11;
    }
    if (((pbStack_22c + -1 == pbStack_210) && (*pbStack_22c != 0)) &&
       (uVar7 = FUN_005aa77f(pbVar10,(int)(char)*pbStack_22c), uVar7 == 0)) {
      FUN_005a8032(DAT_007a739c,(byte *)s_qhull_warning__missing_space_aft_0061647c);
      bVar3 = *pbStack_22c;
      pvVar12 = extraout_ECX_x00117;
      while ((bVar3 != 0 && (uVar7 = FUN_005aa77f(pvVar12,(int)(char)bVar3), uVar7 == 0))) {
        pbStack_22c = pbStack_22c + 1;
        bVar3 = *pbStack_22c;
        pvVar12 = extraout_ECX_x00118;
      }
    }
    bVar3 = *pbStack_22c;
    pbVar10 = pbStack_22c;
    if (bVar3 == 0) {
LAB_0056354e:
      if (((iStack_214 != 0) && (DAT_007a6bfc == 0)) && (DAT_007a6cbc != 0)) {
        FUN_005a8032(DAT_007a739c,(byte *)s_qhull_warning__additional_output_00616430);
      }
      return;
    }
  } while( true );
}


