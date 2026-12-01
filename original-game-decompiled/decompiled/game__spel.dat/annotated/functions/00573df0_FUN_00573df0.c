
/* ==== FUN_00573df0 @ 00573df0 ==== 
 * signature: int __cdecl FUN_00573df0(uint param_1, int param_2, int param_3)
 * body: 00573df0-00574021
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __cdecl FUN_00573df0(uint param_1,int param_2,int param_3)

{
  uint uVar1;
  double dVar2;
  double dVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int local_14;
  double local_10;
  
  iVar7 = 0;
  DAT_007a7428 = 0;
  DAT_007a742c = 0;
  _DAT_007a7248 = 0.0;
  _DAT_007a7260 = -1.79769313486232e+308;
  _DAT_007a7258 = 0.0;
  DAT_007a7438 = 0;
  DAT_007a743c = 0;
  DAT_007a748c = 0;
  if (DAT_007a7214 != 0) {
    DAT_007a7488 = 1;
  }
  local_14 = FUN_0055aaa0(param_3 * 2);
  if (0 < param_3) {
    do {
      uVar6 = param_1;
      if (param_1 == DAT_007a6c04) {
        uVar6 = param_1 + param_3 * 8;
      }
      uVar1 = param_1 + DAT_007a6dec * param_2 * 8;
      uVar8 = uVar6;
      if (param_1 < uVar1) {
        local_10 = (double)CONCAT44(local_10._4_4_,DAT_007a6dec * 8);
        uVar4 = param_1;
        uVar5 = uVar6;
        do {
          uVar6 = uVar5;
          if (((uVar4 != DAT_007a6c04) &&
              (uVar6 = uVar4, *(double *)(uVar4 + iVar7 * 8) <= *(double *)(uVar5 + iVar7 * 8))) &&
             (uVar6 = uVar5, *(double *)(uVar4 + iVar7 * 8) < *(double *)(uVar8 + iVar7 * 8))) {
            uVar8 = uVar4;
          }
          uVar4 = uVar4 + DAT_007a6dec * 8;
          uVar5 = uVar6;
        } while (uVar4 < uVar1);
      }
      if (iVar7 == param_3 + -1) {
        _DAT_007a7288 = *(undefined8 *)(uVar8 + iVar7 * 8);
        _DAT_007a7250 = *(undefined8 *)(uVar6 + iVar7 * 8);
      }
      if ((DAT_007a6d80 == 0) || (dVar2 = _DAT_007a7260, iVar7 != param_3 + -1)) {
        dVar2 = -*(double *)(uVar8 + iVar7 * 8);
        if (dVar2 <= *(double *)(uVar6 + iVar7 * 8)) {
          dVar2 = *(double *)(uVar6 + iVar7 * 8);
        }
        if (DAT_007a6c04 != 0) {
          local_10 = -*(double *)(DAT_007a6c04 + iVar7 * 8);
          if (local_10 <= *(double *)(DAT_007a6c04 + iVar7 * 8)) {
            local_10 = *(double *)(DAT_007a6c04 + iVar7 * 8);
          }
          if (dVar2 < local_10) {
            dVar2 = local_10;
          }
        }
        dVar3 = *(double *)(uVar6 + iVar7 * 8) - *(double *)(uVar8 + iVar7 * 8);
        if (_DAT_007a7260 < dVar3) {
          _DAT_007a7260 = dVar3;
        }
      }
      if (_DAT_007a7248 < dVar2) {
        _DAT_007a7248 = dVar2;
      }
      _DAT_007a7258 = _DAT_007a7258 + dVar2;
      FUN_00559eb0(&local_14,uVar6);
      FUN_00559eb0(&local_14,uVar8);
      iVar7 = iVar7 + 1;
      *(double *)(DAT_007a7294 + -8 + iVar7 * 8) = _DAT_007a7258 * 1.7763568394002505e-14;
    } while (iVar7 < param_3);
  }
  if (0 < DAT_007a6c18) {
    FUN_005747f0(DAT_007a739c,0x61c7b0,local_14);
  }
  return local_14;
}


