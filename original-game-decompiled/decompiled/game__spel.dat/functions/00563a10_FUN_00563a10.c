
/* ==== FUN_00563a10 @ 00563a10 ==== 
 * signature: undefined __cdecl FUN_00563a10(int param_1, int param_2, undefined4 param_3)
 * body: 00563a10-005643a9
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_00563a10(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  bool bVar5;
  undefined4 uStack00000004;
  double in_stack_00000000;
  int iStack00000018;
  char *pcVar6;
  int local_18;
  int local_14;
  int local_10;
  int iStack_c;
  int iStack_8;
  int iStack_4;
  
  local_18 = 0;
  local_14 = 0;
  local_10 = 0;
  if (DAT_007a6c18 != 0) {
    FUN_005a8032(DAT_007a739c,(byte *)s_qh_initqhull_globals__for__s_____00617e28);
  }
  uStack00000004 = (undefined4)((ulonglong)in_stack_00000000 >> 0x20);
  DAT_007a6dfc = param_3;
  DAT_007a6df8 = uStack00000004;
  DAT_007a6df4 = param_1;
  DAT_007a6df0 = param_2;
  DAT_007a6dec = param_2;
  if ((((DAT_007a6c74 == 0) && (DAT_007a6c40 == 0)) && (DAT_007a6c88 == 0)) &&
     (8.988465674311579e+307 < _DAT_007a7418)) {
    DAT_007a6c48 = 1;
    if (param_2 < 5) {
      DAT_007a6c88 = 1;
      pcVar6 = s__pre_merge_00617e1c;
    }
    else {
      DAT_007a6c40 = 1;
      pcVar6 = s__merge_exact_00617e0c;
    }
    FUN_00564aa0(pcVar6,0,0);
  }
  if (((_DAT_007a7418 < 8.988465674311579e+307) && (DAT_007a6bf0 != 0)) &&
     ((DAT_007a6d7c == 0 && (DAT_007a6d80 == 0)))) {
    DAT_007a6d80 = 1;
    FUN_00564aa0(s_Qbbound_last_qj_00617dfc,0,0);
  }
  if (((DAT_007a6c48 != 0) && (DAT_007a6c84 == 0)) &&
     ((8.988465674311579e+307 < _DAT_007a6be0 && (_DAT_007a6c50 == 0.0)))) {
    DAT_007a7214 = 1;
    DAT_007a7488 = 1;
    FUN_00564aa0(s__zero_centrum_00617dec,0,0);
  }
  if ((((DAT_007a6c1c != 0) || (_DAT_007a6c30 < 8.988465674311579e+307)) || (DAT_007a6c28 != 0)) ||
     (DAT_007a6bf0 != 0)) {
    if ((DAT_007a6c9c == 0) && (DAT_007a6ca4 == 0)) {
      DAT_007a6c9c = 1;
      FUN_00564aa0(s_Pgood_00617de4,0,0);
    }
    if (DAT_007a6bf0 == 0) goto LAB_00563c3a;
    if ((DAT_007a6c20 != 0) && (DAT_007a6c24 == 0)) {
      DAT_007a6c24 = 1;
      FUN_00564aa0(s_Qinterior_keep_00616d40,0,0);
    }
    if (DAT_007a6bf0 == 0) goto LAB_00563c3a;
    if (DAT_007a6c14 != 0) {
      FUN_005a8032(DAT_007a739c,(byte *)s_qhull_input_error__can_not_use_D_00617d80);
      FUN_005654a0(1,(int *)0x0);
    }
    if (DAT_007a6bf0 == 0) goto LAB_00563c3a;
LAB_00563c66:
    if ((DAT_007a6dbc != 0) && (DAT_007a6bc8 != 0)) {
      FUN_005a8032(DAT_007a739c,(byte *)s_qhull_input_error__can_not_use_i_00617cc0);
      FUN_005654a0(1,(int *)0x0);
    }
  }
  else {
LAB_00563c3a:
    if ((DAT_007a6dbc != 0) || (DAT_007a6bc8 != 0)) {
      FUN_005a8032(DAT_007a739c,(byte *)s_qhull_input_error__use_upper_Del_00617d14);
      FUN_005654a0(1,(int *)0x0);
      goto LAB_00563c66;
    }
  }
  if ((DAT_007a6d80 != 0) && (DAT_007a6bf0 == 0)) {
    FUN_005a8032(DAT_007a739c,(byte *)s_qhull_input_warning__option__Qbb_00617c64);
  }
  if (((DAT_007a6bfc == 0) && (DAT_007a6d88 == 0)) && (DAT_007a6c48 != 0)) {
    DAT_007a6dd8 = 1;
    if (((DAT_007a6c24 != 0) && (DAT_007a6c20 != 0)) || (DAT_007a6de8 = 1, DAT_007a6c70 != 0))
    goto LAB_00563cfd;
  }
  else {
    DAT_007a6dd8 = 0;
LAB_00563cfd:
    DAT_007a6de8 = 0;
  }
  if (DAT_007a6c48 == 0) {
    if (DAT_007a6dc8 != 0) {
      DAT_007a740c = 1;
    }
  }
  else {
    DAT_007a740c = 2;
  }
  if ((DAT_007a6d9c != 0) && (DAT_007a6c48 == 0)) {
    FUN_005a8032(DAT_007a739c,(byte *)s_qhull_input_error__test_vertex_n_00617c1c);
    FUN_005654a0(1,(int *)0x0);
  }
  if (((DAT_007a6d40 != 0) || ((DAT_007a6bf0 != 0 && (DAT_007a6d3c != 0)))) &&
     (DAT_007a6dec = DAT_007a6dec - DAT_007a6d40, DAT_007a6bf0 != 0)) {
    local_10 = 1;
    DAT_007a6dec = DAT_007a6dec + 1;
  }
  if (DAT_007a6dec < 2) {
    FUN_005a8032(DAT_007a739c,(byte *)s_qhull_error__dimension__d_must_b_00617bf4);
    FUN_005654a0(1,(int *)0x0);
  }
  _DAT_007a6dd0 = 1.0;
  iStack00000018 = 2;
  if (2 < DAT_007a6dec) {
    do {
      iVar2 = iStack00000018 + 1;
      _DAT_007a6dd0 = _DAT_007a6dd0 * (double)iStack00000018;
      iStack00000018 = iVar2;
    } while (iVar2 < DAT_007a6dec);
  }
  _DAT_007a6dd0 = 1.0 / _DAT_007a6dd0;
  if (1 < DAT_007a6c18) {
    FUN_005a8032(DAT_007a739c,(byte *)s_qh_initqhull_globals__initialize_00617b8c);
  }
  iVar3 = DAT_007a6dec;
  DAT_007a73a4 = DAT_007a6dec * 8;
  iVar2 = DAT_007a6dec + 1;
  DAT_007a73a8 = DAT_007a73a4 + -8;
  if (6 < DAT_007a6dec) {
    DAT_007a6c60 = 0;
    FUN_00564aa0(s_Q3_no_merge_vertices_dim_high_00617b6c,0,0);
  }
  if (DAT_007a6c00 != 0) {
    iVar2 = iVar3 + 2;
  }
  if (DAT_007a6d74 < 2) {
    if (((DAT_007a6da8 == -1) && (8.988465674311579e+307 <= _DAT_007a6db0)) && (DAT_007a6db8 == 0))
    goto LAB_00563ed7;
    DAT_007a6da0 = DAT_007a6c18;
    if (DAT_007a6c18 == 0) {
      DAT_007a6da0 = 3;
    }
  }
  else {
    DAT_007a6da4 = DAT_007a6c18;
    if (DAT_007a6c18 == -1) goto LAB_00563ed7;
  }
  DAT_007a6c18 = 0;
LAB_00563ed7:
  if ((DAT_007a6d78 == 0) || (DAT_007a6d78 == -1)) {
    local_18 = FUN_005a980f(&iStack_4);
    if (DAT_007a6d78 == -1) {
      local_18 = -local_18;
      pcVar6 = s_QRandom_seed_00616a7c;
    }
    else {
      pcVar6 = s_QRotate_random_00617b5c;
    }
    FUN_00564aa0(pcVar6,(int)&local_18,0);
    DAT_007a6d78 = local_18;
  }
  if (DAT_007a6d78 == -0x80000000) {
    local_18 = 1;
  }
  else {
    local_18 = DAT_007a6d78;
    if (DAT_007a6d78 < 0) {
      local_18 = -DAT_007a6d78;
    }
  }
  FUN_00574d10(local_18);
  in_stack_00000000 = 0.0;
  iVar3 = 1000;
  do {
    iStack00000018 = FUN_00574cb0();
    in_stack_00000000 = (double)iStack00000018 + in_stack_00000000;
    if (2147483646.0 < (double)iStack00000018) {
      FUN_005a8032(DAT_007a739c,(byte *)s_qhull_configuration_error__qh_RA_00617afc);
      FUN_005654a0(1,(int *)0x0);
    }
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  FUN_00574d10(local_18);
  if ((in_stack_00000000 * 0.001 < 214748364.6) || (10737418230.0 < in_stack_00000000 * 0.001)) {
    FUN_005a8032(DAT_007a739c,(byte *)s_qhull_configuration_warning__qh__00617a54);
  }
  _DAT_007a6d58 = _DAT_007a6d50 * 9.313225754828403e-10;
  _DAT_007a6d60 = 1.0 - _DAT_007a6d50;
  if (local_10 + param_1 < iVar2) {
    FUN_005a8032(DAT_007a739c,(byte *)s_qhull_input_error__not_enough_po_00617a00);
    FUN_005654a0(1,(int *)0x0);
  }
  if (DAT_007a6d38 != 0) {
    if ((((DAT_007a6dec != 4) || (DAT_007a6bf0 == 0)) || (DAT_007a6dc8 != 0)) || (-1 < DAT_007a6bf8)
       ) {
      FUN_005a8032(DAT_007a739c,(byte *)s_qhull_input_error__transparent_D_006179ac);
      FUN_005654a0(1,(int *)0x0);
    }
    DAT_007a6bf8 = 3;
    DAT_007a6d28 = 1;
  }
  iVar2 = iStack_c;
  piVar4 = &DAT_007a6d24;
  iVar3 = iStack_8;
  do {
    iVar1 = *piVar4;
    if (iVar1 == 7) {
      local_14 = 1;
    }
    else if (iVar1 == 0xe) {
      iVar2 = 1;
    }
    else if (iVar1 == 3) {
      iVar3 = 1;
    }
    else if (iVar1 == 0x13) {
      iVar3 = 1;
    }
    else {
      if ((iVar1 == 0x12) && (DAT_007a6c14 == 0)) {
        pcVar6 = s_qhull_input_error__option__Fp__i_00617954;
      }
      else if ((iVar1 == 0x18) && ((DAT_007a6c14 != 0 || (DAT_007a6dc8 != 0)))) {
        pcVar6 = s_qhull_input_error__option__Ft__i_006178f4;
      }
      else {
        if ((iVar1 != 4) || (DAT_007a6dc8 == 0)) {
          if (iVar1 == 0x19) {
            if (DAT_007a6dc8 == 0) {
              pcVar6 = s_Fvertices_00617890;
            }
            else {
              pcVar6 = s_Fvoronoi_0061789c;
            }
            FUN_00564aa0(pcVar6,0,0);
          }
          goto LAB_005641a7;
        }
        pcVar6 = s_qhull_input_error__option__Fc__i_006178a8;
      }
      FUN_005a8032(DAT_007a739c,(byte *)pcVar6);
      FUN_005654a0(1,(int *)0x0);
    }
LAB_005641a7:
    bVar5 = piVar4 == &DAT_007a6cb8;
    piVar4 = piVar4 + -1;
    if (bVar5) {
      if ((((DAT_007a6c20 == 0) && (DAT_007a6c24 == 0)) && (DAT_007a6c78 == 0)) &&
         (((DAT_007a6c90 != 0 && (DAT_007a6d2c != 0)) || (iVar3 != 0)))) {
        FUN_005a8032(DAT_007a739c,(byte *)s_qhull_input_warning__options__Fc_00617820);
      }
      if ((iVar2 != 0) && (((3 < DAT_007a6dec || (DAT_007a6dc8 != 0)) || (DAT_007a6c14 != 0)))) {
        FUN_005a8032(DAT_007a739c,(byte *)s_qhull_input_error__Mathematica_o_006177ac);
        FUN_005654a0(1,(int *)0x0);
      }
      if (local_14 != 0) {
        if (4 < DAT_007a6dec) {
          FUN_005a8032(DAT_007a739c,(byte *)s_qhull_input_error__Geomview_outp_00617760);
          FUN_005654a0(1,(int *)0x0);
        }
        if ((DAT_007a6ca8 != 0) &&
           (DAT_007a6bf4 + DAT_007a6c98 + DAT_007a6c8c + DAT_007a6d2c + DAT_007a6c90 + DAT_007a6d28
            == 0)) {
          FUN_005a8032(DAT_007a739c,(byte *)s_qhull_input_error__no_output_spe_00617728);
          FUN_005654a0(1,(int *)0x0);
        }
        if ((DAT_007a6dc8 != 0) && ((3 < DAT_007a6dec || (-1 < DAT_007a6bf8)))) {
          FUN_005a8032(DAT_007a739c,(byte *)s_qhull_input_error__Geomview_outp_006176e0);
          FUN_005654a0(1,(int *)0x0);
        }
        if (((DAT_007a6dec == 4) && (DAT_007a6bf8 == -1)) &&
           ((DAT_007a6c90 != 0 || ((DAT_007a6d2c != 0 || (DAT_007a6c8c != 0)))))) {
          FUN_005a8032(DAT_007a739c,(byte *)s_qhull_input_warning__coplanars__v_0061765c);
          DAT_007a6c8c = 0;
          DAT_007a6d2c = 0;
          DAT_007a6c90 = 0;
        }
      }
      DAT_007a6c94 = DAT_007a6dec;
      if (DAT_007a6bf8 < 0) {
        if (DAT_007a6dc8 != 0) {
          DAT_007a6bf8 = DAT_007a6dec + -1;
          DAT_007a6c94 = DAT_007a6bf8;
        }
      }
      else {
        if (DAT_007a6dec <= DAT_007a6bf8) {
          DAT_007a6bf8 = 0xffffffff;
          return;
        }
        DAT_007a6c94 = DAT_007a6dec + -1;
        if ((local_14 == 0) || (DAT_007a6dec < 3)) {
          FUN_005a8032(DAT_007a739c,(byte *)s_qhull_input_warning__drop_dimens_00617608);
          return;
        }
      }
      return;
    }
  } while( true );
}


