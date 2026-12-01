
/* ==== FUN_00445bd0 @ 00445bd0 ==== 
 * signature: undefined __stdcall FUN_00445bd0(void)
 * body: 00445bd0-00445c34
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00445bd0(void)

{
  int iVar1;
  longlong lVar2;
  
  iVar1 = DAT_00748450;
  lVar2 = __ftol();
  DAT_00748444 = (int)lVar2;
  if (DAT_00748444 < 0) {
    DAT_00748444 = DAT_00748444 + iVar1;
    _DAT_0074844c = (float)DAT_00748444;
  }
  if (iVar1 <= DAT_00748444) {
    DAT_00748444 = DAT_00748444 - iVar1;
    _DAT_0074844c = (float)DAT_00748444;
  }
  FUN_00445ae0();
  return;
}


