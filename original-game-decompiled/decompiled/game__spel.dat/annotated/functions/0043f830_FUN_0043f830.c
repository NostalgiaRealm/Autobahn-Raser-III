
/* ==== FUN_0043f830 @ 0043f830 ==== 
 * signature: uint __cdecl FUN_0043f830(undefined4 param_1)
 * body: 0043f830-0043f94e
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __cdecl FUN_0043f830(int param_1)

{
  DWORD DVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  char *pcVar8;
  
  if (DAT_00757d38 != 0) {
    _DAT_007241c8 = GetTickCount();
    DAT_00757d38 = 0;
  }
  DVar1 = GetTickCount();
  uVar2 = DVar1 - _DAT_007241c8;
  if (uVar2 < 0x7d1) {
    DVar1 = GetTickCount();
    uVar2 = DVar1 * 0x51eb851f;
    if ((DVar1 / 100 & 1) != 0) {
      if (DAT_00757d30 < 0) {
        pcVar8 = s___02d__d_005f1bc4;
      }
      else {
        pcVar8 = s___02d__d_005f1bd0;
      }
      iVar7 = 0;
      iVar6 = 0;
      iVar5 = 1;
      iVar3 = FUN_0043d190(DAT_0071ee48);
      iVar4 = FUN_0043d160(0xf);
      uVar2 = FUN_00440f50(param_1,0x4d,
                           (int)(s_lo_fnt3_fnt_005f0488 + (iVar3 * 0x11 + iVar4) * 0x94),iVar5,iVar6
                           ,iVar7,(byte *)pcVar8);
    }
  }
  return uVar2;
}


