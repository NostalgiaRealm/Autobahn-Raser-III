
/* ==== FUN_00573ae0 @ 00573ae0 ==== 
 * signature: undefined __stdcall FUN_00573ae0(void)
 * body: 00573ae0-00573d8d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00573ae0(void)

{
  double dVar1;
  double *pdVar2;
  double *pdVar3;
  int iVar4;
  float10 fVar5;
  undefined4 uStack_20;
  int iStack_1c;
  double dStack_18;
  double dStack_10;
  
  if (DAT_007a6e00 == (double *)0x0) {
    DAT_007a6e00 = DAT_007a6df8;
    DAT_007a6e04 = DAT_007a6dfc;
    DAT_007a6df8 = _malloc(DAT_007a6dec * DAT_007a6df4 * 8);
    if (DAT_007a6df8 == (double *)0x0) {
      FUN_005a8032(DAT_007a739c,(byte *)s_qhull_error__insufficient_memory_0061c778);
      FUN_005654a0(4,(int *)0x0);
    }
    DAT_007a6dfc = 1;
    if (_DAT_007a7418 == 0.0) {
      fVar5 = FUN_005725d0((uint)DAT_007a6e00,DAT_007a6df4,DAT_007a6dec);
      _DAT_007a7418 = (double)fVar5;
      FUN_00564aa0(s_QJoggle_00616ad8,0,0x7a7418);
    }
  }
  else {
    if ((((DAT_007a6d74 == 0) && (2 < DAT_007a7408)) &&
        (dVar1 = _DAT_007a7260 * 0.01, _DAT_007a7418 < dVar1)) &&
       (_DAT_007a7418 = _DAT_007a7418 * 10.0, dVar1 < _DAT_007a7418)) {
      _DAT_007a7418 = dVar1;
    }
    FUN_00564aa0(s_QJoggle_00616ad8,0,0x7a7418);
  }
  if (1 < DAT_007a7408) {
    dVar1 = _DAT_007a7260 * 0.25;
    if (dVar1 < 0.1) {
      dVar1 = 0.1;
    }
    if (dVar1 < _DAT_007a7418) {
      FUN_005a8032(DAT_007a739c,(byte *)s_qhull_error__the_current_joggle_f_0061c6e0);
      FUN_005654a0(5,(int *)0x0);
    }
  }
  uStack_20 = FUN_00574cb0();
  FUN_00564aa0(s__joggle_seed_0061c6d0,(int)&uStack_20,0);
  if (DAT_007a6c18 != 0) {
    FUN_005a8032(DAT_007a739c,(byte *)s_qh_joggleinput__joggle_input_by___0061c69c);
  }
  dStack_18 = _DAT_007a7418 * 9.313225754828403e-10;
  dStack_10 = -_DAT_007a7418;
  pdVar2 = DAT_007a6df8;
  pdVar3 = DAT_007a6e00;
  for (iVar4 = DAT_007a6dec * DAT_007a6df4; iVar4 != 0; iVar4 = iVar4 + -1) {
    iStack_1c = FUN_00574cb0();
    *pdVar2 = (double)iStack_1c * dStack_18 + dStack_10 + *pdVar3;
    pdVar2 = pdVar2 + 1;
    pdVar3 = pdVar3 + 1;
  }
  if (DAT_007a6bf0 != 0) {
    DAT_007a74d8 = 0xffffffff;
    DAT_007a74dc = 0x7fefffff;
    DAT_007a74d0 = 0xffffffff;
    DAT_007a74d4 = 0x7fefffff;
    DAT_007a74c8 = 0xffffffff;
    DAT_007a74cc = 0x7fefffff;
    FUN_005753a0(DAT_007a6dec,DAT_007a6df4,DAT_007a6df8);
  }
  return;
}


