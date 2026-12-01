
/* ==== FUN_1010_60f2 @ 1010:60f2 ==== 
 * signature: uint __cdecl16far FUN_1010_60f2(void)
 * body: 1010:60f2-1010:6145
 */

uint __cdecl16far FUN_1010_60f2(void)

{
  uint uVar1;
  int iVar2;
  
  if (DAT_1018_048c != 0) {
    uVar1 = _WOWCALLPROC32();
    return uVar1;
  }
  Ordinal_5();
  iVar2 = FUN_1000_067c();
  return (uint)(iVar2 == 0);
}


