
/* ==== FUN_004419d0 @ 004419d0 ==== 
 * signature: undefined __stdcall FUN_004419d0(void)
 * body: 004419d0-004419fd;00441a01-00441a43;00441a4c-00441a98;00441a9c-00441acf;00441ad3-00441ade
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004419fe-00441a00 00441a44-00441a4b 00441a99-00441a9b 00441ad0-00441ad2
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004419d0(void)

{
  DWORD DVar1;
  int iVar2;
  
  if (DAT_00728d9c != 0) {
    if ((-1 < DAT_00727df4) && (DAT_00727df4 < 1000)) {
      DVar1 = GetTickCount();
      (&DAT_00726e4c)[DAT_00727df4] = DVar1 - DAT_00727dec;
      DAT_00727df4 = DAT_00727df4 + 1;
      return;
    }
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s___d__g_nr_times_called_incorr_005f2a58);
  }
  if ((DAT_00727df4 < 0) || (999 < DAT_00727df4)) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s___d__g_nr_times_called_incorr_005f2aa4);
  }
  _DAT_00728da0 = (&DAT_00727df8)[DAT_00727df4];
  if (_DAT_00728da0 < 0) {
    _DAT_00728da0 = 0;
  }
  else if (100 < _DAT_00728da0) {
    _DAT_00728da0 = 100;
  }
  FUN_00441ae0();
  iVar2 = (**(code **)(*DAT_00796264 + 0x28))(DAT_00796264);
  if (iVar2 != 0) {
    FUN_004c9c40(iVar2);
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____D3DError_Begin_Scene_____005f2af0);
  }
  FUN_00489950(&DAT_0076d498);
  iVar2 = (**(code **)(*DAT_00796264 + 0x2c))(DAT_00796264);
  if (iVar2 != 0) {
    FUN_004c9c40(iVar2);
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____D3DError_End_Scene____s_005f2b38);
  }
  FUN_0044e3f0();
  DAT_00727df4 = DAT_00727df4 + 1;
  return;
}


