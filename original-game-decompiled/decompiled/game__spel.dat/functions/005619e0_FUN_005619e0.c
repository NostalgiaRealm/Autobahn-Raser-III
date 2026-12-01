
/* ==== FUN_005619e0 @ 005619e0 ==== 
 * signature: undefined __thiscall FUN_005619e0(void * this, byte * param_1)
 * body: 005619e0-0056357e
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_005619e0(void *this,byte *param_1)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  void *pvVar4;
  int iVar5;
  byte *extraout_ECX;
  byte *extraout_ECX_00;
  byte *extraout_ECX_01;
  byte *pbVar6;
  byte *extraout_ECX_02;
  byte *extraout_ECX_03;
  byte *extraout_ECX_04;
  byte *extraout_ECX_05;
  byte *extraout_ECX_06;
  byte *extraout_ECX_07;
  byte *extraout_ECX_08;
  byte *extraout_ECX_09;
  byte *extraout_ECX_10;
  void *extraout_ECX_11;
  byte *extraout_ECX_12;
  byte *extraout_ECX_13;
  byte *extraout_ECX_14;
  void *extraout_ECX_15;
  byte *extraout_ECX_16;
  byte *extraout_ECX_17;
  byte *extraout_ECX_18;
  byte *extraout_ECX_19;
  byte *extraout_ECX_20;
  byte *extraout_ECX_21;
  void *extraout_ECX_22;
  void *extraout_ECX_23;
  byte *extraout_ECX_24;
  byte *extraout_ECX_25;
  void *this_00;
  byte *extraout_ECX_26;
  byte *extraout_ECX_27;
  byte *extraout_ECX_28;
  byte *extraout_ECX_29;
  byte *extraout_ECX_30;
  byte *extraout_ECX_31;
  byte *extraout_ECX_32;
  void *this_01;
  byte *extraout_ECX_33;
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
  undefined4 extraout_ECX_77;
  void *this_02;
  void *extraout_ECX_78;
  void *extraout_ECX_79;
  byte *extraout_ECX_80;
  void *pvVar7;
  undefined4 extraout_ECX_81;
  void *extraout_ECX_82;
  void *extraout_ECX_83;
  void *extraout_ECX_84;
  void *this_03;
  void *this_04;
  void *extraout_ECX_85;
  void *extraout_ECX_86;
  byte *extraout_ECX_87;
  void *extraout_ECX_88;
  void *pvVar8;
  byte *extraout_ECX_89;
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
  void *this_05;
  byte *extraout_ECX_x00102;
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
  void *extraout_ECX_x00116;
  void *extraout_ECX_x00117;
  byte *pbVar9;
  bool bVar10;
  float10 fVar11;
  char *pcVar12;
  byte *local_21c;
  byte *local_218;
  byte *local_214;
  double local_210;
  void *local_208;
  int local_204;
  byte *local_200;
  byte local_1fc [504];
  
  local_21c = param_1;
  local_204 = 0;
  if (param_1 != &DAT_007a6e08) {
    DAT_007a6e08 = 0;
    _strncat(&DAT_007a6e08,(char *)param_1,0x100);
    this = extraout_ECX;
  }
  bVar2 = *local_21c;
  while ((bVar2 != 0 &&
         (uVar3 = FUN_005aa77f((void *)(int)(char)bVar2,(int)(char)bVar2), this = extraout_ECX_00,
         uVar3 == 0))) {
    local_21c = local_21c + 1;
    bVar2 = *local_21c;
  }
  bVar2 = *local_21c;
  if (bVar2 != 0) {
LAB_00561a5b:
    do {
      uVar3 = FUN_005aa77f(this,(int)(char)bVar2);
      if (uVar3 != 0) {
        local_21c = local_21c + 1;
        bVar2 = *local_21c;
        this = extraout_ECX_01;
        if (bVar2 != 0) goto LAB_00561a5b;
      }
      if (*local_21c == 0x2d) {
        local_21c = local_21c + 1;
      }
      if (*local_21c == 0) break;
      pbVar6 = local_21c + 1;
      local_200 = local_21c;
      switch(*local_21c) {
      case 0x41:
        local_21c = pbVar6;
        uVar3 = FUN_005aa72a(pbVar6,(int)(char)*pbVar6);
        pvVar8 = extraout_ECX_11;
        if (uVar3 == 0) {
          bVar2 = *local_21c;
          pvVar8 = (void *)CONCAT31((int3)((uint)extraout_ECX_11 >> 8),bVar2);
          if ((bVar2 != 0x2e) && (bVar2 != 0x2d)) {
            FUN_005a8032(DAT_007a739c,(byte *)s_qhull_warning__no_maximum_cosine_00617568);
            pbVar6 = extraout_ECX_12;
            break;
          }
        }
        if (*local_21c == 0x2d) {
          fVar11 = (float10)FUN_00564b90(pvVar8,local_21c,(uint *)&local_21c);
          _DAT_007a6be0 = (double)-fVar11;
          FUN_00564aa0(s_Angle_premerge__00617558,0,0x7a6be0);
          DAT_007a6c88 = 1;
          DAT_007a6c48 = 1;
          pbVar6 = extraout_ECX_13;
        }
        else {
          fVar11 = (float10)FUN_00564b90(&local_21c,local_21c,(uint *)&local_21c);
          _DAT_007a6be8 = (double)fVar11;
          FUN_00564aa0(s_Angle_postmerge_00617548,0,0x7a6be8);
          DAT_007a6c84 = 1;
          DAT_007a6c48 = 1;
          pbVar6 = extraout_ECX_14;
        }
        break;
      default:
        local_21c = pbVar6;
        FUN_005a8032(DAT_007a739c,(byte *)s_qhull_warning__unknown_flag__c___006164cc);
        pbVar6 = extraout_ECX_x00115;
        break;
      case 0x43:
        local_21c = pbVar6;
        uVar3 = FUN_005aa72a(pbVar6,(int)(char)*pbVar6);
        pvVar8 = extraout_ECX_15;
        if (uVar3 == 0) {
          bVar2 = *local_21c;
          pvVar8 = (void *)CONCAT31((int3)((uint)extraout_ECX_15 >> 8),bVar2);
          if ((bVar2 != 0x2e) && (bVar2 != 0x2d)) {
            FUN_005a8032(DAT_007a739c,(byte *)s_qhull_warning__no_centrum_radius_00617504);
            pbVar6 = extraout_ECX_16;
            break;
          }
        }
        if (*local_21c == 0x2d) {
          fVar11 = (float10)FUN_00564b90(&local_21c,local_21c,(uint *)&local_21c);
          _DAT_007a6c50 = (double)-fVar11;
          FUN_00564aa0(s_Centrum_premerge__006174f0,0,0x7a6c50);
          DAT_007a6c88 = 1;
          DAT_007a6c48 = 1;
          pbVar6 = extraout_ECX_17;
        }
        else {
          fVar11 = (float10)FUN_00564b90(pvVar8,local_21c,(uint *)&local_21c);
          _DAT_007a6c58 = (double)fVar11;
          FUN_00564aa0(s_Centrum_postmerge_006174dc,0,0x7a6c58);
          DAT_007a6c84 = 1;
          DAT_007a6c48 = 1;
          pbVar6 = extraout_ECX_18;
        }
        break;
      case 0x45:
        bVar2 = *pbVar6;
        if (bVar2 == 0x2d) {
          local_21c = pbVar6;
          FUN_005a8032(DAT_007a739c,(byte *)s_qhull_warning__negative_maximum_r_00617490);
          pbVar6 = extraout_ECX_19;
        }
        else {
          local_21c = pbVar6;
          uVar3 = FUN_005aa72a((void *)(int)(char)bVar2,(int)(char)bVar2);
          if (uVar3 == 0) {
            FUN_005a8032(DAT_007a739c,(byte *)s_qhull_warning__no_maximum_roundo_00617448);
            pbVar6 = extraout_ECX_20;
          }
          else {
            fVar11 = (float10)FUN_00564b90(local_21c,local_21c,(uint *)&local_21c);
            _DAT_007a7240 = (double)fVar11;
            FUN_00564aa0(s_Distance_roundoff_00617434,0,0x7a7240);
            DAT_007a6d84 = 1;
            pbVar6 = extraout_ECX_21;
          }
        }
        break;
      case 0x46:
        bVar2 = *pbVar6;
        local_21c = pbVar6;
        while ((bVar2 != 0 &&
               (uVar3 = FUN_005aa77f((void *)(int)(char)bVar2,(int)(char)bVar2),
               pbVar6 = extraout_ECX_35, uVar3 == 0))) {
          pbVar9 = local_21c + 1;
          switch(*local_21c) {
          case 0x41:
            local_21c = pbVar9;
            FUN_00564aa0(s_FArea_total_00617204,0,0);
            DAT_007a6de4 = 1;
            pbVar6 = extraout_ECX_37;
            break;
          default:
            FUN_005a8032(DAT_007a739c,(byte *)s_qhull_warning__unknown__F__outpu_006170d4);
            local_21c = local_21c + 1;
            bVar2 = *local_21c;
            pbVar6 = extraout_ECX_59;
            while ((bVar2 != 0 &&
                   (uVar3 = FUN_005aa77f(pbVar6,(int)(char)bVar2), pbVar6 = extraout_ECX_60,
                   uVar3 == 0))) {
              local_21c = local_21c + 1;
              bVar2 = *local_21c;
            }
            break;
          case 0x43:
            local_21c = pbVar9;
            FUN_00564aa0(s_FCentrums_006171ec,0,0);
            FUN_005611b0(4);
            pbVar6 = extraout_ECX_39;
            break;
          case 0x44:
            local_21c = pbVar9;
            FUN_00564aa0(s_FD_cdd_out_006171d4,0,0);
            DAT_007a6bd8 = 1;
            pbVar6 = extraout_ECX_41;
            break;
          case 0x46:
            local_21c = pbVar9;
            FUN_00564aa0(s_FFacets_xridge_006171c4,0,0);
            FUN_005611b0(6);
            pbVar6 = extraout_ECX_42;
            break;
          case 0x49:
            local_21c = pbVar9;
            FUN_00564aa0(&DAT_006171b4,0,0);
            FUN_005611b0(8);
            pbVar6 = extraout_ECX_44;
            break;
          case 0x4e:
            local_21c = pbVar9;
            FUN_00564aa0(s_FNeighbors_vertex_0061718c,0,0);
            FUN_005611b0(0x1a);
            pbVar6 = extraout_ECX_47;
            break;
          case 0x4f:
            if (DAT_007a6cac == 0) {
              DAT_007a6cac = 1;
              local_21c = pbVar9;
            }
            else {
              local_21c = pbVar9;
              FUN_00564aa0(s_FOptions_00617178,0,0);
              FUN_005611b0(0x11);
              pbVar6 = extraout_ECX_49;
            }
            break;
          case 0x50:
            local_21c = pbVar9;
            FUN_00564aa0(s_FPoint_nearest_00617154,0,0);
            FUN_005611b0(0x13);
            pbVar6 = extraout_ECX_51;
            break;
          case 0x51:
            local_21c = pbVar9;
            FUN_00564aa0(s_FQhull_0061714c,0,0);
            FUN_005611b0(0x15);
            pbVar6 = extraout_ECX_52;
            break;
          case 0x53:
            local_21c = pbVar9;
            FUN_00564aa0(s_FSize_00617138,0,0);
            FUN_005611b0(0x16);
            DAT_007a6de4 = 1;
            pbVar6 = extraout_ECX_54;
            break;
          case 0x56:
            local_21c = pbVar9;
            FUN_00564aa0(s_FVertex_average_0061711c,0,0);
            FUN_005611b0(2);
            pbVar6 = extraout_ECX_57;
            break;
          case 0x61:
            local_21c = pbVar9;
            FUN_00564aa0(s_Farea_00617210,0,0);
            FUN_005611b0(1);
            DAT_007a6de4 = 1;
            pbVar6 = extraout_ECX_36;
            break;
          case 99:
            local_21c = pbVar9;
            FUN_00564aa0(s_Fcoplanars_006171f8,0,0);
            FUN_005611b0(3);
            pbVar6 = extraout_ECX_38;
            break;
          case 100:
            local_21c = pbVar9;
            FUN_00564aa0(s_Fd_cdd_in_006171e0,0,0);
            DAT_007a6bd4 = 1;
            pbVar6 = extraout_ECX_40;
            break;
          case 0x69:
            local_21c = pbVar9;
            FUN_00564aa0(s_Finner_006171bc,0,0);
            FUN_005611b0(9);
            pbVar6 = extraout_ECX_43;
            break;
          case 0x6d:
            local_21c = pbVar9;
            FUN_00564aa0(s_Fmerges_006171ac,0,0);
            FUN_005611b0(0xf);
            pbVar6 = extraout_ECX_45;
            break;
          case 0x6e:
            local_21c = pbVar9;
            FUN_00564aa0(s_Fneighbors_006171a0,0,0);
            FUN_005611b0(10);
            pbVar6 = extraout_ECX_46;
            break;
          case 0x6f:
            local_21c = pbVar9;
            FUN_00564aa0(s_Fouter_00617184,0,0);
            FUN_005611b0(0xc);
            pbVar6 = extraout_ECX_48;
            break;
          case 0x70:
            local_21c = pbVar9;
            FUN_00564aa0(s_Fpoint_intersect_00617164,0,0);
            FUN_005611b0(0x12);
            pbVar6 = extraout_ECX_50;
            break;
          case 0x73:
            local_21c = pbVar9;
            FUN_00564aa0(s_Fsummary_00617140,0,0);
            FUN_005611b0(0x17);
            pbVar6 = extraout_ECX_53;
            break;
          case 0x74:
            local_21c = pbVar9;
            FUN_00564aa0(s_Ftriangles_0061712c,0,0);
            FUN_005611b0(0x18);
            pbVar6 = extraout_ECX_55;
            break;
          case 0x76:
            local_21c = pbVar9;
            FUN_005611b0(0x19);
            pbVar6 = extraout_ECX_56;
            break;
          case 0x78:
            local_21c = pbVar9;
            FUN_00564aa0(s_Fxtremes_00617110,0,0);
            FUN_005611b0(0x1b);
            pbVar6 = extraout_ECX_58;
          }
          bVar2 = *local_21c;
        }
        break;
      case 0x47:
        local_204 = 1;
        local_21c = pbVar6;
        FUN_005611b0(7);
        bVar2 = *local_21c;
        pbVar6 = local_21c;
        while ((bVar2 != 0 &&
               (uVar3 = FUN_005aa77f(pbVar6,(int)(char)bVar2), pbVar6 = extraout_ECX_61, uVar3 == 0)
               )) {
          bVar2 = *local_21c;
          pbVar6 = local_21c + 1;
          switch(bVar2) {
          case 0x44:
            local_21c = pbVar6;
            uVar3 = FUN_005aa72a((void *)((char)bVar2 + -0x44),(int)(char)*pbVar6);
            if (uVar3 == 0) {
              FUN_005a8032(DAT_007a739c,(byte *)s_qhull_input_error__missing_dimen_0061702c);
              pbVar6 = extraout_ECX_72;
            }
            else {
              if (-1 < DAT_007a6bf8) {
                FUN_005a8032(DAT_007a739c,(byte *)s_qhull_warning__can_only_drop_one_00616fe4);
              }
              DAT_007a6bf8 = FUN_00564bc0(local_21c,local_21c,(uint *)&local_21c);
              FUN_00564aa0(s_GDrop_dim_00616fd8,0x7a6bf8,0);
              pbVar6 = extraout_ECX_73;
            }
            break;
          default:
            FUN_005a8032(DAT_007a739c,(byte *)s_qhull_warning__unknown__G__print_00616f9c);
            local_21c = local_21c + 1;
            bVar2 = *local_21c;
            pbVar6 = extraout_ECX_74;
            while ((bVar2 != 0 &&
                   (uVar3 = FUN_005aa77f((void *)(int)(char)bVar2,(int)(char)bVar2),
                   pbVar6 = extraout_ECX_75, uVar3 == 0))) {
              local_21c = local_21c + 1;
              bVar2 = *local_21c;
            }
            break;
          case 0x61:
            local_21c = pbVar6;
            FUN_00564aa0(s_Gall_points_006170c8,0,0);
            DAT_007a6c98 = 1;
            pbVar6 = extraout_ECX_62;
            break;
          case 99:
            local_21c = pbVar6;
            FUN_00564aa0(s_Gcentrums_006170bc,0,0);
            DAT_007a6c8c = 1;
            pbVar6 = extraout_ECX_63;
            break;
          case 0x68:
            local_21c = pbVar6;
            FUN_00564aa0(s_Gintersections_006170ac,0,0);
            DAT_007a6bf4 = 1;
            pbVar6 = extraout_ECX_64;
            break;
          case 0x69:
            local_21c = pbVar6;
            FUN_00564aa0(s_Ginner_006170a4,0,0);
            DAT_007a6ca0 = 1;
            pbVar6 = extraout_ECX_65;
            break;
          case 0x6e:
            local_21c = pbVar6;
            FUN_00564aa0(s_Gno_planes_00617098,0,0);
            DAT_007a6ca8 = 1;
            pbVar6 = extraout_ECX_66;
            break;
          case 0x6f:
            local_21c = pbVar6;
            FUN_00564aa0(s_Gouter_00617090,0,0);
            DAT_007a6cb0 = 1;
            pbVar6 = extraout_ECX_67;
            break;
          case 0x70:
            local_21c = pbVar6;
            FUN_00564aa0(s_Gpoints_00617088,0,0);
            DAT_007a6c90 = 1;
            pbVar6 = extraout_ECX_68;
            break;
          case 0x72:
            local_21c = pbVar6;
            FUN_00564aa0(s_Gridges_00617080,0,0);
            DAT_007a6d28 = 1;
            pbVar6 = extraout_ECX_69;
            break;
          case 0x74:
            local_21c = pbVar6;
            FUN_00564aa0(s_Gtransparent_00617070,0,0);
            DAT_007a6d38 = 1;
            pbVar6 = extraout_ECX_70;
            break;
          case 0x76:
            local_21c = pbVar6;
            FUN_00564aa0(s_Gvertices_00617064,0,0);
            DAT_007a6d2c = 1;
            pbVar6 = extraout_ECX_71;
          }
          bVar2 = *local_21c;
        }
        break;
      case 0x48:
        DAT_007a6c14 = 1;
        local_21c = pbVar6;
        FUN_00564b90(pbVar6,pbVar6,(uint *)&local_218);
        if (local_21c < local_218) {
          do {
            bVar2 = *local_218;
            pvVar8 = (void *)CONCAT31((int3)((uint)local_21c >> 8),bVar2);
            if ((bVar2 != 0) &&
               (uVar3 = FUN_005aa77f(pvVar8,(int)(char)bVar2), pvVar8 = extraout_ECX_22, uVar3 == 0)
               ) {
              if (*local_218 == 0x2c) {
                local_218 = local_218 + 1;
              }
              else {
                FUN_005a8032(DAT_007a739c,(byte *)s_qhull_warning__origin_for_Halfsp_006173e8);
                pvVar8 = extraout_ECX_23;
              }
            }
            local_21c = local_218;
            FUN_00564b90(pvVar8,local_218,(uint *)&local_218);
          } while (local_21c < local_218);
        }
        if (pbVar6 < local_218) {
          DAT_007a6ddc = FUN_005aa5fb((int)(local_218 + (1 - (int)pbVar6)),1);
          if (DAT_007a6ddc == (int *)0x0) {
            FUN_005a8032(DAT_007a739c,(byte *)s_qhull_error__insufficient_memory_006173b8);
            FUN_005654a0(4,(int *)0x0);
          }
          _strncpy((char *)DAT_007a6ddc,(char *)pbVar6,(int)local_218 - (int)pbVar6);
          FUN_00564aa0(s_Halfspace_about_006173a8,0,0);
          FUN_00564aa0(DAT_007a6ddc,0,0);
          pbVar6 = extraout_ECX_24;
        }
        else {
          FUN_00564aa0(s_Halfspace_0061739c,0,0);
          pbVar6 = extraout_ECX_25;
        }
        break;
      case 0x50:
        bVar2 = *pbVar6;
        while ((local_21c = pbVar6, bVar2 != 0 &&
               (uVar3 = FUN_005aa77f(pbVar6,(int)(char)bVar2), pbVar6 = extraout_ECX_76, uVar3 == 0)
               )) {
          pvVar8 = (void *)((char)*local_21c + -0x41);
          pbVar6 = local_21c + 1;
          switch(*local_21c) {
          case 0x41:
            local_21c = pbVar6;
            uVar3 = FUN_005aa72a((void *)(int)(char)*pbVar6,(int)(char)*pbVar6);
            if (uVar3 == 0) {
              FUN_005a8032(DAT_007a739c,(byte *)s_qhull_input_error__missing_facet_00616edc);
            }
            else {
              DAT_007a6c1c = FUN_00564bc0(local_21c,local_21c,(uint *)&local_21c);
              FUN_00564aa0(s_PArea_keep_00616ed0,0x7a6c1c,0);
              DAT_007a6de4 = 1;
            }
            break;
          default:
            FUN_005a8032(DAT_007a739c,(byte *)s_qhull_warning__unknown__P__print_00616e00);
            local_21c = local_21c + 1;
            bVar2 = *local_21c;
            pvVar8 = extraout_ECX_78;
            while ((bVar2 != 0 && (uVar3 = FUN_005aa77f(pvVar8,(int)(char)bVar2), uVar3 == 0))) {
              local_21c = local_21c + 1;
              bVar2 = *local_21c;
              pvVar8 = extraout_ECX_79;
            }
            break;
          case 0x44:
          case 100:
            bVar2 = *local_21c;
            local_21c = pbVar6;
            local_214 = (byte *)FUN_00564bc0(&local_21c,pbVar6,(uint *)&local_21c);
            local_210 = 0.0;
            bVar1 = *local_21c;
            if (bVar1 == 0x3a) {
              local_21c = local_21c + 1;
              fVar11 = (float10)FUN_00564b90((void *)CONCAT31((int3)((uint)extraout_ECX_77 >> 8),
                                                              bVar1),local_21c,(uint *)&local_21c);
              local_210 = (double)fVar11;
            }
            if (bVar2 == 100) {
              FUN_00564aa0(s_Pdrop_facets_dim_less_00616f84,(int)&local_214,(int)&local_210);
            }
            else {
              FUN_00564aa0(s_PDrop_facets_dim_more_00616f6c,(int)&local_214,(int)&local_210);
            }
            break;
          case 0x46:
            local_21c = pbVar6;
            uVar3 = FUN_005aa72a(pvVar8,(int)(char)*pbVar6);
            if (uVar3 == 0) {
              FUN_005a8032(DAT_007a739c,(byte *)s_qhull_input_error__missing_facet_00616e98);
            }
            else {
              fVar11 = (float10)FUN_00564b90(&local_21c,local_21c,(uint *)&local_21c);
              _DAT_007a6c30 = (double)fVar11;
              FUN_00564aa0(s_PFacet_area_keep_00616e84,0,0x7a6c30);
              DAT_007a6de4 = 1;
            }
            break;
          case 0x47:
            local_21c = pbVar6;
            FUN_00564aa0(s_PGood_facet_neighbors_00616f44,0,0);
            DAT_007a6ca4 = 1;
            break;
          case 0x4d:
            local_21c = pbVar6;
            uVar3 = FUN_005aa72a(pvVar8,(int)(char)*pbVar6);
            if (uVar3 == 0) {
              FUN_005a8032(DAT_007a739c,(byte *)s_qhull_input_error__missing_merge_00616e48);
            }
            else {
              DAT_007a6c28 = FUN_00564bc0(this_02,local_21c,(uint *)&local_21c);
              FUN_00564aa0(s_PMerge_keep_00616e3c,0x7a6c28,0);
            }
            break;
          case 0x67:
            local_21c = pbVar6;
            FUN_00564aa0(s_Pgood_facets_00616f5c,0,0);
            DAT_007a6c9c = 1;
            break;
          case 0x6f:
            local_21c = pbVar6;
            FUN_00564aa0(s_Poutput_forced_00616f34,0,0);
            DAT_007a6bfc = 1;
            break;
          case 0x70:
            local_21c = pbVar6;
            FUN_00564aa0(s_Pprecision_ignore_00616f20,0,0);
            DAT_007a6cb4 = 0;
          }
          bVar2 = *local_21c;
          pbVar6 = local_21c;
        }
        break;
      case 0x51:
        bVar2 = *pbVar6;
        pvVar8 = (void *)0xffffffff;
        while ((local_21c = pbVar6, bVar2 != 0 &&
               (uVar3 = FUN_005aa77f(pbVar6,(int)(char)bVar2), pbVar6 = extraout_ECX_80, uVar3 == 0)
               )) {
          pvVar7 = (void *)((char)*local_21c + -0x30);
          pbVar6 = local_21c + 1;
          switch(*local_21c) {
          case 0x30:
            local_21c = pbVar6;
            FUN_00564aa0(s_Q0_no_premerge_00616ca8,0,0);
            DAT_007a6c74 = 1;
            break;
          case 0x31:
            local_21c = pbVar6;
            FUN_00564aa0(s_Q1_no_angle_sort_00616c94,0,0);
            DAT_007a6bb4 = 0;
            goto LAB_00562bee;
          case 0x32:
            local_21c = pbVar6;
            FUN_00564aa0(s_Q2_no_merge_independent_00616c7c,0,0);
            DAT_007a6c44 = 0;
            goto LAB_00562bee;
          case 0x33:
            local_21c = pbVar6;
            FUN_00564aa0(s_Q3_no_merge_vertices_00616c64,0,0);
            DAT_007a6c60 = 0;
LAB_00562bee:
            uVar3 = FUN_005aa72a(local_21c,(int)(char)*local_21c);
            if (uVar3 != 0) {
              local_21c = local_21c + 1;
              FUN_005a8032(DAT_007a739c,(byte *)s_qhull_warning__can_not_follow__1_00616c14);
            }
            break;
          case 0x34:
            local_21c = pbVar6;
            FUN_00564aa0(s_Q4_avoid_old_into_new_00616bfc,0,0);
            DAT_007a6bcc = 1;
            break;
          case 0x35:
            local_21c = pbVar6;
            FUN_00564aa0(s_Q5_no_check_outer_00616be8,0,0);
            DAT_007a6d88 = 1;
            break;
          case 0x36:
            local_21c = pbVar6;
            FUN_00564aa0(s_Q6_no_concave_merge_00616bd4,0,0);
            DAT_007a6d8c = 1;
            break;
          case 0x37:
            local_21c = pbVar6;
            FUN_00564aa0(s_Q7_no_breadth_first_00616bc0,0,0);
            DAT_007a6dc4 = 1;
            break;
          case 0x38:
            local_21c = pbVar6;
            FUN_00564aa0(s_Q8_no_near_inside_00616bac,0,0);
            DAT_007a6c70 = 1;
            break;
          case 0x39:
            local_21c = pbVar6;
            FUN_00564aa0(s_Q9_pick_furthest_00616b98,0,0);
            DAT_007a6c80 = 1;
            break;
          default:
            FUN_005a8032(DAT_007a739c,(byte *)s_qhull_warning__unknown__Q__qhull_00616980);
            local_21c = local_21c + 1;
            bVar2 = *local_21c;
            pvVar7 = extraout_ECX_85;
            while ((bVar2 != 0 && (uVar3 = FUN_005aa77f(pvVar7,(int)(char)bVar2), uVar3 == 0))) {
              local_21c = local_21c + 1;
              bVar2 = *local_21c;
              pvVar7 = extraout_ECX_86;
            }
            break;
          case 0x42:
          case 0x62:
            bVar2 = *local_21c;
            if (bVar2 == 0x62) {
              if (*pbVar6 == 0x42) {
                local_21c = local_21c + 2;
                local_210 = 0.5;
                DAT_007a6d7c = 1;
                FUN_00564aa0(s_QbBound_unit_box_00616dec,0,(int)&local_210);
              }
              else {
                if (*pbVar6 != 0x62) goto LAB_00562893;
                local_21c = local_21c + 2;
                DAT_007a6d80 = 1;
                FUN_00564aa0(s_Qbbound_last_00616ddc,0,0);
              }
            }
            else {
LAB_00562893:
              local_21c = pbVar6;
              local_208 = (void *)FUN_00564bc0(&local_21c,pbVar6,(uint *)&local_21c);
              local_210 = 0.0;
              bVar1 = *local_21c;
              if (bVar1 == 0x3a) {
                local_21c = local_21c + 1;
                fVar11 = (float10)FUN_00564b90((void *)CONCAT31((int3)((uint)extraout_ECX_81 >> 8),
                                                                bVar1),local_21c,(uint *)&local_21c)
                ;
                local_210 = (double)fVar11;
                if (fVar11 == (float10)0.0) {
                  bVar1 = *local_21c;
                  pvVar7 = extraout_ECX_82;
                  local_218 = local_21c;
                  while ((bVar1 != 0 &&
                         (uVar3 = FUN_005aa77f(pvVar7,(int)(char)*local_218), uVar3 == 0))) {
                    bVar1 = *local_218;
                    local_218 = local_218 + 1;
                    uVar3 = FUN_005a8dde((void *)(int)(char)bVar1,(uint)(int)(char)bVar1);
                    pvVar7 = extraout_ECX_83;
                    if ((uVar3 == 0x42) &&
                       (pvVar4 = (void *)FUN_00564bc0(&local_218,local_218,(uint *)&local_218),
                       pvVar7 = local_208, local_208 == pvVar4)) {
                      bVar1 = *local_218;
                      pvVar7 = (void *)CONCAT31((int3)((uint)local_208 >> 8),bVar1);
                      local_218 = local_218 + 1;
                      if ((bVar1 == 0x3a) &&
                         (fVar11 = (float10)FUN_00564b90(pvVar7,local_218,(uint *)&local_218),
                         pvVar7 = extraout_ECX_84, fVar11 == (float10)0.0)) {
                        DAT_007a6d40 = DAT_007a6d40 + 1;
                        if (1 < DAT_007a6c18) {
                          FUN_005a8032(DAT_007a739c,
                                       (byte *)s_qh_initflags__project_dimension___00616db8);
                        }
                        FUN_00564aa0(s_Qb_project_dim_00616da8,(int)&local_208,0);
                        pvVar8 = local_208;
                        goto LAB_00562f56;
                      }
                    }
                    bVar1 = *local_218;
                  }
                }
              }
              if ((pvVar8 == local_208) && (local_210 == 0.0)) {
                pvVar8 = (void *)0xffffffff;
              }
              else {
                DAT_007a6d7c = 1;
                if (bVar2 == 0x62) {
                  if (local_210 == 0.0) {
                    local_210 = -0.5;
                  }
                  FUN_00564aa0(s_Qbound_dim_low_00616d98,(int)&local_208,(int)&local_210);
                }
                else {
                  if (local_210 == 0.0) {
                    local_210 = 0.5;
                  }
                  FUN_00564aa0(s_QBound_dim_high_00616d88,(int)&local_208,(int)&local_210);
                }
              }
            }
            break;
          case 0x47:
            local_21c = pbVar6;
            local_214 = (byte *)FUN_00564bc0(&local_218,pbVar6,(uint *)&local_218);
            if (DAT_007a6c00 == (byte *)0x0) {
              if (local_21c == local_218) {
                FUN_005a8032(DAT_007a739c,(byte *)s_qhull_warning__missing_good_poin_00616b0c);
                local_21c = local_218;
              }
              else {
                if (((int)local_214 < 0) || (*local_21c == 0x2d)) {
                  DAT_007a6c00 = local_214 + -1;
                  pcVar12 = s_QGood_if_dont_see_point_00616ae0;
                }
                else {
                  DAT_007a6c00 = local_214 + 1;
                  pcVar12 = s_QGood_if_see_point_00616af8;
                }
                FUN_00564aa0(pcVar12,(int)&local_214,0);
                local_21c = local_218;
              }
            }
            else {
              FUN_005a8032(DAT_007a739c,(byte *)s_qhull_warning__good_point_alread_00616b50);
              local_21c = local_218;
            }
            break;
          case 0x4a:
            local_21c = pbVar6;
            uVar3 = FUN_005aa72a((void *)(int)(char)*pbVar6,(int)(char)*pbVar6);
            if ((uVar3 == 0) && (*local_21c != 0x2d)) {
              _DAT_007a7418 = 0.0;
            }
            else {
              fVar11 = (float10)FUN_00564b90(this_03,local_21c,(uint *)&local_21c);
              _DAT_007a7418 = (double)fVar11;
              FUN_00564aa0(s_QJoggle_00616ad8,0,0x7a7418);
            }
            break;
          case 0x52:
            local_21c = pbVar6;
            uVar3 = FUN_005aa72a(pvVar7,(int)(char)*pbVar6);
            if ((uVar3 == 0) && (*local_21c != 0x2d)) {
              FUN_005a8032(DAT_007a739c,(byte *)s_qhull_warning__missing_random_se_00616a98);
            }
            else {
              DAT_007a6d78 = (byte *)FUN_00564bc0(this_04,local_21c,(uint *)&local_21c);
              local_214 = DAT_007a6d78;
              if ((int)DAT_007a6d78 < 1) {
                if ((int)DAT_007a6d78 < -1) {
                  FUN_00564aa0(s_QRandom_seed_00616a7c,(int)&local_214,0);
                }
              }
              else {
                FUN_00564aa0(s_QRotate_id_00616a8c,(int)&local_214,0);
              }
            }
            break;
          case 0x56:
            local_21c = pbVar6;
            local_214 = (byte *)FUN_00564bc0(pvVar7,pbVar6,(uint *)&local_218);
            if (DAT_007a6c0c == (byte *)0x0) {
              if (local_21c == local_218) {
                FUN_005a8032(DAT_007a739c,(byte *)s_qhull_warning__no_good_point_id_g_006169f0);
                local_21c = local_218;
              }
              else if ((int)local_214 < 0) {
                DAT_007a6c0c = local_214 + -1;
                FUN_00564aa0(s_QV_good_facets_not_point_006169d4,(int)&local_214,0);
                local_21c = local_218;
              }
              else {
                FUN_00564aa0(s_QV_good_facets_point_006169bc,(int)&local_214,0);
                DAT_007a6c0c = local_214 + 1;
                local_21c = local_218;
              }
            }
            else {
              FUN_005a8032(DAT_007a739c,(byte *)s_qhull_warning__good_vertex_alrea_00616a34);
              local_21c = local_218;
            }
            break;
          case 99:
            local_21c = pbVar6;
            FUN_00564aa0(s_Qcoplanar_keep_00616d78,0,0);
            DAT_007a6c20 = 1;
            break;
          case 0x66:
            local_21c = pbVar6;
            FUN_00564aa0(s_Qfurthest_outside_00616d64,0,0);
            DAT_007a6bd0 = 1;
            break;
          case 0x67:
            local_21c = pbVar6;
            FUN_00564aa0(s_Qgood_facets_only_00616d50,0,0);
            DAT_007a6c78 = 1;
            break;
          case 0x69:
            local_21c = pbVar6;
            FUN_00564aa0(s_Qinterior_keep_00616d40,0,0);
            DAT_007a6c24 = 1;
            break;
          case 0x6d:
            local_21c = pbVar6;
            FUN_00564aa0(s_Qmax_outside_only_00616d2c,0,0);
            DAT_007a6c7c = 1;
            break;
          case 0x72:
            local_21c = pbVar6;
            FUN_00564aa0(s_Qrandom_outside_00616d1c,0,0);
            DAT_007a6d68 = 1;
            break;
          case 0x73:
            local_21c = pbVar6;
            FUN_00564aa0(s_Qsearch_initial_simplex_00616d04,0,0);
            DAT_007a6bb0 = 1;
            break;
          case 0x75:
            local_21c = pbVar6;
            FUN_00564aa0(s_QupperDelaunay_00616cf4,0,0);
            DAT_007a6dbc = 1;
            break;
          case 0x76:
            local_21c = pbVar6;
            FUN_00564aa0(s_Qvertex_neighbors_convex_00616cd8,0,0);
            DAT_007a6d9c = 1;
            break;
          case 0x78:
            local_21c = pbVar6;
            FUN_00564aa0(s_Qxact_merge_00616ccc,0,0);
            DAT_007a6c40 = 1;
            DAT_007a6c48 = 1;
            break;
          case 0x7a:
            local_21c = pbVar6;
            FUN_00564aa0(s_Qz_infinity_point_00616cb8,0,0);
            DAT_007a6bc8 = 1;
          }
LAB_00562f56:
          bVar2 = *local_21c;
          pbVar6 = local_21c;
        }
        break;
      case 0x52:
        local_21c = pbVar6;
        uVar3 = FUN_005aa72a(pbVar6,(int)(char)*pbVar6);
        if (uVar3 == 0) {
          FUN_005a8032(DAT_007a739c,(byte *)s_qhull_warning__missing_random_pe_00617354);
          pbVar6 = extraout_ECX_26;
        }
        else {
          fVar11 = (float10)FUN_00564b90(this_00,local_21c,(uint *)&local_21c);
          _DAT_007a6d50 = (double)fVar11;
          FUN_00564aa0(s_Random_perturb_00617344,0,0x7a6d50);
          DAT_007a6d48 = 1;
          pbVar6 = extraout_ECX_27;
        }
        break;
      case 0x54:
        bVar2 = *pbVar6;
        local_21c = pbVar6;
        while ((bVar2 != 0 &&
               (uVar3 = FUN_005aa77f(pbVar6,(int)(char)bVar2), pbVar6 = extraout_ECX_87, uVar3 == 0)
               )) {
          uVar3 = FUN_005aa72a((void *)(int)(char)*local_21c,(int)(char)*local_21c);
          pvVar8 = extraout_ECX_88;
          if (uVar3 == 0) {
            bVar2 = *local_21c;
            pvVar8 = (void *)CONCAT31((int3)((uint)extraout_ECX_88 >> 8),bVar2);
            if (bVar2 == 0x2d) goto LAB_0056349c;
            pvVar8 = (void *)((char)bVar2 + -0x43);
            pbVar6 = local_21c + 1;
            switch(bVar2) {
            case 0x43:
              local_21c = pbVar6;
              uVar3 = FUN_005aa72a((void *)(int)(char)*pbVar6,(int)(char)*pbVar6);
              if (uVar3 == 0) {
                FUN_005a8032(DAT_007a739c,(byte *)s_qhull_warning__missing_point_id_f_006168b8);
                pbVar6 = extraout_ECX_94;
              }
              else {
                local_214 = (byte *)FUN_00564bc0(local_21c,local_21c,(uint *)&local_21c);
                FUN_00564aa0(s_TCone_stop_006168ac,(int)&local_214,0);
                DAT_007a6d94 = local_214 + 1;
                pbVar6 = extraout_ECX_95;
              }
              break;
            default:
              FUN_005a8032(DAT_007a739c,(byte *)s_qhull_warning__unknown__T__trace_006164f4);
              local_21c = local_21c + 1;
              bVar2 = *local_21c;
              pbVar6 = extraout_ECX_x00112;
              while ((bVar2 != 0 &&
                     (uVar3 = FUN_005aa77f((void *)(int)(char)bVar2,(int)(char)bVar2),
                     pbVar6 = extraout_ECX_x00113, uVar3 == 0))) {
                local_21c = local_21c + 1;
                bVar2 = *local_21c;
              }
              break;
            case 0x46:
              local_21c = pbVar6;
              uVar3 = FUN_005aa72a((void *)(int)(char)*pbVar6,(int)(char)*pbVar6);
              if (uVar3 == 0) {
                FUN_005a8032(DAT_007a739c,(byte *)s_qhull_warning__missing_frequency_00616860);
                pbVar6 = extraout_ECX_96;
              }
              else {
                DAT_007a6d6c = FUN_00564bc0(local_21c,local_21c,(uint *)&local_21c);
                FUN_00564aa0(s_TFacet_log_00616854,0x7a6d6c,0);
                DAT_007a6d70 = DAT_007a6d6c / 2;
                pbVar6 = extraout_ECX_97;
              }
              break;
            case 0x4d:
              local_21c = pbVar6;
              uVar3 = FUN_005aa72a((void *)(int)(char)*pbVar6,(int)(char)*pbVar6);
              if (uVar3 == 0) {
                FUN_005a8032(DAT_007a739c,(byte *)s_qhull_warning__missing_merge_id_f_00616654);
                pbVar6 = extraout_ECX_x00104;
              }
              else {
                DAT_007a6db8 = FUN_00564bc0(local_21c,local_21c,(uint *)&local_21c);
                FUN_00564aa0(s_Trace_merge_00616648,0x7a6db8,0);
                pbVar6 = extraout_ECX_x00105;
              }
              break;
            case 0x4f:
              if (*pbVar6 == 0x20) {
                bVar2 = local_21c[2];
                if ((bVar2 != 0x22) &&
                   (local_21c = pbVar6,
                   uVar3 = FUN_005aa77f((void *)CONCAT31((int3)((uint)pvVar8 >> 8),bVar2),
                                        (int)(char)bVar2), pbVar6 = local_21c, uVar3 == 0)) {
                  pbVar9 = local_21c + 1;
                  pbVar6 = local_1fc;
                  bVar10 = *pbVar9 == 0x27;
                  if (bVar10) {
                    pbVar9 = local_21c + 2;
                  }
                  bVar2 = *pbVar9;
                  local_21c = pbVar9;
                  while (bVar2 != 0) {
                    pbVar9 = local_21c;
                    if (0x1f1 < (int)pbVar6 - (int)local_1fc) {
                      FUN_005a8032(DAT_007a739c,(byte *)s_qhull_error__filename_for__TO__t_00616828)
                      ;
                      FUN_005654a0(1,(int *)0x0);
                      pbVar9 = local_214;
                    }
                    if (bVar10) {
                      if (*pbVar9 == 0x27) {
                        local_21c = pbVar9 + 1;
                        bVar10 = false;
                        break;
                      }
                    }
                    else {
                      uVar3 = FUN_005aa77f((void *)(int)(char)*pbVar9,(int)(char)*pbVar9);
                      pbVar9 = local_21c;
                      if (uVar3 != 0) break;
                    }
                    *pbVar6 = *pbVar9;
                    pbVar6 = pbVar6 + 1;
                    local_21c = pbVar9 + 1;
                    bVar2 = *local_21c;
                  }
                  *pbVar6 = 0;
                  if (bVar10) {
                    FUN_005a8032(DAT_007a739c,(byte *)s_qhull_error__missing_end_quote_f_006167e0);
                    pbVar6 = extraout_ECX_98;
                  }
                  else {
                    iVar5 = FUN_005aa678((LPCSTR)local_1fc,&DAT_00603a30,(FILE *)0x0);
                    if (iVar5 == 0) {
                      FUN_005a8032(DAT_007a739c,(byte *)s_qhull_error__could_not_open_file_006167b8)
                      ;
                      FUN_005654a0(1,(int *)0x0);
                      pbVar6 = extraout_ECX_99;
                    }
                    else {
                      FUN_00564aa0(s_TOutput_file_006167a8,0,0);
                      FUN_00564aa0(local_1fc,0,0);
                      pbVar6 = extraout_ECX_x00100;
                    }
                  }
                  break;
                }
              }
              local_21c = pbVar6 + 1;
              FUN_005a8032(DAT_007a739c,(byte *)s_qhull_warning__option__TO__misty_006166e8);
              pbVar6 = extraout_ECX_x00101;
              break;
            case 0x50:
              local_21c = pbVar6;
              uVar3 = FUN_005aa72a(pvVar8,(int)(char)*pbVar6);
              if (uVar3 == 0) {
                FUN_005a8032(DAT_007a739c,(byte *)s_qhull_warning__missing_point_id_f_006166a4);
                pbVar6 = extraout_ECX_x00102;
              }
              else {
                DAT_007a6da8 = FUN_00564bc0(this_05,local_21c,(uint *)&local_21c);
                FUN_00564aa0(s_Trace_point_00616698,0x7a6da8,0);
                pbVar6 = extraout_ECX_x00103;
              }
              break;
            case 0x52:
              local_21c = pbVar6;
              uVar3 = FUN_005aa72a(pvVar8,(int)(char)*pbVar6);
              if (uVar3 == 0) {
                FUN_005a8032(DAT_007a739c,(byte *)s_qhull_warning__missing_rerun_cou_00616600);
                pbVar6 = extraout_ECX_x00106;
              }
              else {
                DAT_007a6d74 = FUN_00564bc0(&local_21c,local_21c,(uint *)&local_21c);
                FUN_00564aa0(s_TRerun_006165f8,0x7a6d74,0);
                pbVar6 = extraout_ECX_x00107;
              }
              break;
            case 0x56:
              local_21c = pbVar6;
              local_214 = (byte *)FUN_00564bc0(&local_218,pbVar6,(uint *)&local_218);
              if (local_21c == local_218) {
                FUN_005a8032(DAT_007a739c,(byte *)s_qhull_warning__missing_furthest_p_006165ac);
                local_21c = local_218;
                pbVar6 = extraout_ECX_x00108;
              }
              else {
                if ((int)local_214 < 0) {
                  DAT_007a6d98 = local_214 + -1;
                  pcVar12 = s_TV_stop_before_point_00616594;
                }
                else {
                  DAT_007a6d98 = local_214 + 1;
                  pcVar12 = s_TV_stop_after_point_00616580;
                }
                FUN_00564aa0(pcVar12,(int)&local_214,0);
                local_21c = local_218;
                pbVar6 = extraout_ECX_x00109;
              }
              break;
            case 0x57:
              local_21c = pbVar6;
              uVar3 = FUN_005aa72a((void *)(int)(char)*pbVar6,(int)(char)*pbVar6);
              if (uVar3 == 0) {
                FUN_005a8032(DAT_007a739c,(byte *)s_qhull_warning__missing_max_width_0061653c);
                pbVar6 = extraout_ECX_x00110;
              }
              else {
                fVar11 = (float10)FUN_00564b90(local_21c,local_21c,(uint *)&local_21c);
                _DAT_007a6db0 = (double)fVar11;
                FUN_00564aa0(s_TWide_trace_00616530,0,0x7a6db0);
                pbVar6 = extraout_ECX_x00111;
              }
              break;
            case 99:
              local_21c = pbVar6;
              FUN_00564aa0(s_Tcheck_frequently_0061696c,0,0);
              DAT_007a6bdc = 1;
              pbVar6 = extraout_ECX_89;
              break;
            case 0x73:
              local_21c = pbVar6;
              FUN_00564aa0(s_Tstatistics_00616960,0,0);
              DAT_007a6d30 = 1;
              pbVar6 = extraout_ECX_90;
              break;
            case 0x76:
              local_21c = pbVar6;
              FUN_00564aa0(s_Tverify_00616958,0,0);
              DAT_007a6dc0 = 1;
              pbVar6 = extraout_ECX_91;
              break;
            case 0x7a:
              if (DAT_007a7398 == (int *)0x0) {
                local_21c = pbVar6;
                FUN_005a8032(DAT_007a739c,(byte *)s_qhull_warning__output_file_undef_00616910);
                pbVar6 = extraout_ECX_92;
              }
              else {
                local_21c = pbVar6;
                FUN_00564aa0(s_Tz_stdout_00616904,0,0);
                DAT_007a739c = DAT_007a7398;
                DAT_007a7534 = DAT_007a7398;
                pbVar6 = extraout_ECX_93;
              }
            }
          }
          else {
LAB_0056349c:
            DAT_007a6c18 = FUN_00564bc0(pvVar8,local_21c,(uint *)&local_21c);
            pbVar6 = extraout_ECX_x00114;
          }
          bVar2 = *local_21c;
        }
        break;
      case 0x55:
        local_21c = pbVar6;
        uVar3 = FUN_005aa72a(pbVar6,(int)(char)*pbVar6);
        if ((uVar3 == 0) && (*local_21c != 0x2d)) {
          FUN_005a8032(DAT_007a739c,(byte *)s_qhull_warning__missing_coplanar_d_006172b4);
          pbVar6 = extraout_ECX_30;
        }
        else {
          fVar11 = (float10)FUN_00564b90(&local_21c,local_21c,(uint *)&local_21c);
          _DAT_007a6c38 = (double)fVar11;
          FUN_00564aa0(s_U_coplanar_006172a8,0,0x7a6c38);
          pbVar6 = extraout_ECX_31;
        }
        break;
      case 0x56:
        local_21c = pbVar6;
        uVar3 = FUN_005aa72a((void *)(int)(char)*pbVar6,(int)(char)*pbVar6);
        if ((uVar3 == 0) && (*local_21c != 0x2d)) {
          FUN_005a8032(DAT_007a739c,(byte *)s_qhull_warning__missing_visible_d_00617300);
          pbVar6 = extraout_ECX_28;
        }
        else {
          fVar11 = (float10)FUN_00564b90(&local_21c,local_21c,(uint *)&local_21c);
          _DAT_007a6c68 = (double)fVar11;
          FUN_00564aa0(s_Visible_006172f8,0,0x7a6c68);
          pbVar6 = extraout_ECX_29;
        }
        break;
      case 0x57:
        if (*pbVar6 == 0x2d) {
          local_21c = pbVar6;
          FUN_005a8032(DAT_007a739c,(byte *)s_qhull_warning__negative_outside_w_00617264);
          pbVar6 = extraout_ECX_32;
        }
        else {
          local_21c = pbVar6;
          uVar3 = FUN_005aa72a(pbVar6,(int)(char)*pbVar6);
          if (uVar3 == 0) {
            FUN_005a8032(DAT_007a739c,(byte *)s_qhull_warning__missing_outside_w_00617224);
            pbVar6 = extraout_ECX_33;
          }
          else {
            fVar11 = (float10)FUN_00564b90(this_01,local_21c,(uint *)&local_21c);
            _DAT_007a6bc0 = (double)fVar11;
            FUN_00564aa0(s_W_outside_00617218,0,0x7a6bc0);
            DAT_007a6bb8 = 1;
            pbVar6 = extraout_ECX_34;
          }
        }
        break;
      case 100:
        local_21c = pbVar6;
        FUN_00564aa0(s_delaunay_006175fc,0,0);
        DAT_007a6bf0 = 1;
        pbVar6 = extraout_ECX_02;
        break;
      case 0x66:
        local_21c = pbVar6;
        FUN_00564aa0(s_facets_006175f4,0,0);
        FUN_005611b0(5);
        pbVar6 = extraout_ECX_03;
        break;
      case 0x69:
        local_21c = pbVar6;
        FUN_00564aa0(s_incidence_006175e8,0,0);
        FUN_005611b0(0xd);
        pbVar6 = extraout_ECX_04;
        break;
      case 0x6d:
        local_21c = pbVar6;
        FUN_00564aa0(s_mathematica_006175dc,0,0);
        FUN_005611b0(0xe);
        pbVar6 = extraout_ECX_05;
        break;
      case 0x6e:
        local_21c = pbVar6;
        FUN_00564aa0(s_normals_006175d4,0,0);
        FUN_005611b0(0xb);
        pbVar6 = extraout_ECX_06;
        break;
      case 0x6f:
        local_21c = pbVar6;
        FUN_00564aa0(s_offFile_006175cc,0,0);
        FUN_005611b0(0x10);
        pbVar6 = extraout_ECX_07;
        break;
      case 0x70:
        local_21c = pbVar6;
        FUN_00564aa0(s_points_006175c4,0,0);
        FUN_005611b0(0x14);
        pbVar6 = extraout_ECX_08;
        break;
      case 0x73:
        local_21c = pbVar6;
        FUN_00564aa0(s_summary_006175bc,0,0);
        DAT_007a6d34 = 1;
        pbVar6 = extraout_ECX_09;
        break;
      case 0x76:
        local_21c = pbVar6;
        FUN_00564aa0(s_voronoi_006175b4,0,0);
        DAT_007a6dc8 = 1;
        DAT_007a6bf0 = 1;
        pbVar6 = extraout_ECX_10;
      }
      if (((local_21c + -1 == local_200) && (*local_21c != 0)) &&
         (uVar3 = FUN_005aa77f(pbVar6,(int)(char)*local_21c), uVar3 == 0)) {
        FUN_005a8032(DAT_007a739c,(byte *)s_qhull_warning__missing_space_aft_0061647c);
        bVar2 = *local_21c;
        pvVar8 = extraout_ECX_x00116;
        while ((bVar2 != 0 && (uVar3 = FUN_005aa77f(pvVar8,(int)(char)bVar2), uVar3 == 0))) {
          local_21c = local_21c + 1;
          bVar2 = *local_21c;
          pvVar8 = extraout_ECX_x00117;
        }
      }
      bVar2 = *local_21c;
      this = local_21c;
    } while (bVar2 != 0);
    if (((local_204 != 0) && (DAT_007a6bfc == 0)) && (DAT_007a6cbc != 0)) {
      FUN_005a8032(DAT_007a739c,(byte *)s_qhull_warning__additional_output_00616430);
    }
  }
  return;
}


