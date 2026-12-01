
/* ==== FUN_005727a0 @ 005727a0 ==== 
 * signature: undefined __stdcall FUN_005727a0(void)
 * body: 005727a0-00572d96
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005727a0(void)

{
  double dVar1;
  double dVar2;
  float10 fVar3;
  
  FUN_00564aa0(s__max_width_0061c438,0,0x7a7260);
  if (DAT_007a6d84 == 0) {
    fVar3 = FUN_00572ed0(DAT_007a6dec,DAT_007a7248,DAT_007a724c,DAT_007a7258,DAT_007a725c);
    _DAT_007a7240 = (double)fVar3;
    if (DAT_007a6d48 != 0) {
      _DAT_007a7240 = _DAT_007a6d50 * (double)CONCAT44(DAT_007a724c,DAT_007a7248) + _DAT_007a7240;
    }
    FUN_00564aa0(s_Error_roundoff_0061c428,0,0x7a7240);
  }
  _DAT_007a7270 = (double)CONCAT44(DAT_007a724c,DAT_007a7248) * 2.2250738585072014e-308;
  DAT_007a7268 = 0;
  DAT_007a726c = 0x100000;
  _DAT_007a7278 = SQRT((double)DAT_007a6dec * 2.2250738585072014e-308);
  _DAT_007a7280 = _DAT_007a7278 * (double)CONCAT44(DAT_007a724c,DAT_007a7248);
  _DAT_007a7228 = (double)DAT_007a6dec * 2.242650509742816e-16;
  if (DAT_007a6d48 != 0) {
    _DAT_007a7228 = _DAT_007a7228 + _DAT_007a6d50;
  }
  if ((_DAT_007a6be0 < 8.988465674311579e+307) &&
     (_DAT_007a6be0 = _DAT_007a6be0 - _DAT_007a7228, DAT_007a6d48 != 0)) {
    FUN_00564aa0(s_Angle_premerge_with_random_0061c40c,0,0x7a6be0);
  }
  if ((_DAT_007a6be8 < 8.988465674311579e+307) &&
     (_DAT_007a6be8 = _DAT_007a6be8 - _DAT_007a7228, DAT_007a6d48 != 0)) {
    FUN_00564aa0(s_Angle_postmerge_with_random_0061c3f0,0,0x7a6be8);
  }
  _DAT_007a6c50 = _DAT_007a7240 + _DAT_007a7240 + _DAT_007a6c50;
  _DAT_007a6c58 = _DAT_007a7240 + _DAT_007a7240 + _DAT_007a6c58;
  if (DAT_007a6d48 != 0) {
    if ((DAT_007a6c40 != 0) || (DAT_007a6c88 != 0)) {
      FUN_00564aa0(s_Centrum_premerge_with_random_0061c3d0,0,0x7a6c50);
    }
    if ((DAT_007a6d48 != 0) && (DAT_007a6c84 != 0)) {
      FUN_00564aa0(s_Centrum_postmerge_with_random_0061c3b0,0,0x7a6c58);
    }
  }
  dVar1 = 1.0;
  if (_DAT_007a6be0 < 1.0) {
    dVar1 = _DAT_007a6be0;
  }
  if (_DAT_007a6be8 < dVar1) {
    dVar1 = _DAT_007a6be8;
  }
  dVar2 = (double)DAT_007a6dec;
  _DAT_007a72a0 = SQRT(dVar2) * SQRT(1.0 - dVar1 * dVar1) * _DAT_007a7260 + _DAT_007a7240;
  dVar1 = dVar2 * _DAT_007a6c50 + _DAT_007a7240;
  if (_DAT_007a72a0 < dVar1) {
    _DAT_007a72a0 = dVar1;
  }
  dVar1 = dVar2 * _DAT_007a6c58 + _DAT_007a7240;
  if (_DAT_007a72a0 < dVar1) {
    _DAT_007a72a0 = dVar1;
  }
  if (DAT_007a6c48 != 0) {
    FUN_00564aa0(s__one_merge_0061c3a4,0,0x7a72a0);
  }
  _DAT_007a7298 = _DAT_007a72a0 * 5.0;
  if ((8.988465674311579e+307 <= (double)CONCAT44(DAT_007a741c,DAT_007a7418)) ||
     ((DAT_007a6c20 == 0 && (DAT_007a6c24 == 0)))) {
    if (DAT_007a6de8 == 0) goto LAB_00572af9;
  }
  else {
    DAT_007a6de8 = 1;
    dVar1 = SQRT((double)DAT_007a6dec) * (double)CONCAT44(DAT_007a741c,DAT_007a7418) + _DAT_007a7240
    ;
    dVar1 = dVar1 + dVar1;
    if (_DAT_007a7298 < dVar1) {
      _DAT_007a7298 = dVar1;
    }
  }
  FUN_00564aa0(s__near_inside_0061c394,0,0x7a7298);
LAB_00572af9:
  if ((double)CONCAT44(DAT_007a741c,DAT_007a7418) < _DAT_007a7240) {
    FUN_005a8032(DAT_007a739c,(byte *)s_qhull_error__the_joggle_for__QJn_0061c338);
    FUN_005654a0(1,(int *)0x0);
  }
  if (8.988465674311579e+307 < _DAT_007a6c68) {
    if (DAT_007a6c48 == 0) {
      _DAT_007a6c68 = _DAT_007a7240;
    }
    else if (DAT_007a6dec < 4) {
      _DAT_007a6c68 = _DAT_007a6c50;
    }
    else {
      _DAT_007a6c68 = _DAT_007a6c50 * 3.0;
    }
    if ((DAT_007a6bb8 != 0) && (_DAT_007a6bc0 < _DAT_007a6c68)) {
      _DAT_007a6c68 = _DAT_007a6bc0;
    }
    FUN_00564aa0(s_Visible_distance_0061c324,0,0x7a6c68);
  }
  if (8.988465674311579e+307 < (double)CONCAT44(DAT_007a6c3c,DAT_007a6c38)) {
    DAT_007a6c38 = DAT_007a6c68;
    DAT_007a6c3c = DAT_007a6c6c;
    FUN_00564aa0(s_U_coplanar_distance_0061c310,0,0x7a6c38);
  }
  if (DAT_007a6bb8 == 0) {
    _DAT_007a6bc0 = _DAT_007a6c68 + _DAT_007a6c68;
    if ((_DAT_007a6be0 < 8.988465674311579e+307) &&
       (dVar1 = (1.0 - _DAT_007a6be0) * (double)CONCAT44(DAT_007a724c,DAT_007a7248),
       _DAT_007a6bc0 < dVar1)) {
      _DAT_007a6bc0 = dVar1;
    }
    FUN_00564aa0(s_Width_outside_0061c300,0,0x7a6bc0);
  }
  dVar1 = (double)CONCAT44(DAT_007a6c3c,DAT_007a6c38) * 6.0;
  _DAT_007a72b0 = _DAT_007a6bc0;
  if (_DAT_007a6bc0 < dVar1) {
    _DAT_007a72b0 = dVar1;
  }
  if (_DAT_007a72b0 < _DAT_007a6c68 * 6.0) {
    _DAT_007a72b0 = _DAT_007a6c68 * 6.0;
  }
  FUN_00564aa0(s__wide_facet_0061c2f4,0,0x7a72b0);
  if (((_DAT_007a6bc0 + 6.661338147750939e-16 < _DAT_007a6c68) && (DAT_007a6bd0 == 0)) &&
     (DAT_007a6bfc == 0)) {
    FUN_005a8032(DAT_007a739c,(byte *)s_qhull_input_warning__minimum_vis_0061c280);
  }
  _DAT_007a7438 = -_DAT_007a7240;
  DAT_007a7430 = DAT_007a7240;
  DAT_007a7434 = DAT_007a7244;
  return;
}


