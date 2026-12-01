
/* ==== FUN_0043c009 @ 0043c009 ==== 
 * signature: undefined __stdcall FUN_0043c009(void)
 * body: 0043c009-0043c00f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0043c009(void)

{
  float *pfVar1;
  longlong lVar2;
  undefined4 auStack_c [3];
  
  FUN_004394c0(1);
  FUN_0043ba70();
  switch(DAT_005efdd8) {
  case 0:
    _DAT_0076d52c = 6;
    break;
  case 1:
    _DAT_0076d52c = 0xc;
    break;
  case 2:
    _DAT_0076d52c = 7;
    break;
  case 0xffffffff:
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s___d__No_game_over_mode_set__005eff9c);
  default:
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s___d__Illegal_game_over_mode_s_005effdc);
  }
  FUN_004aa1d0(0x76d660);
  lVar2 = __ftol();
  _DAT_0071e790 = (undefined4)lVar2;
  _DAT_0071e798 = 0;
  pfVar1 = (float *)FUN_004b8770((void *)(DAT_00774900 + (&DAT_0071e2c8)[DAT_0071e318] * 0x178),
                                 auStack_c);
  _DAT_0071e7a4 = *pfVar1;
  DAT_0071e7a8 = pfVar1[1];
  _DAT_0071e7ac = pfVar1[2];
  DAT_0071e79c = 0xfffffc00;
  _DAT_0071e794 = SQRT(_DAT_0071e7a4 * _DAT_0071e7a4 + _DAT_0071e7ac * _DAT_0071e7ac);
  lVar2 = __ftol();
  DAT_0071e7a0 = (int)lVar2;
  return;
}


