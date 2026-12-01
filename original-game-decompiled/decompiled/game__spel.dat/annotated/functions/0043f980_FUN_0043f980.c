
/* ==== FUN_0043f980 @ 0043f980 ==== 
 * signature: uint __cdecl FUN_0043f980(int param_1)
 * body: 0043f980-0043fa2c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __cdecl FUN_0043f980(int param_1)

{
  DWORD DVar1;
  uint uVar2;
  int iVar3;
  byte *pbVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  
  if (DAT_005f1a88 != -1) {
    DAT_005f1a8c = DAT_005f1a88;
    _DAT_007241cc = GetTickCount();
    DAT_005f1a88 = -1;
  }
  DVar1 = GetTickCount();
  uVar2 = DVar1 - _DAT_007241cc;
  if ((uVar2 < 0x7d1) && (DAT_005f1a8c != -1)) {
    DVar1 = GetTickCount();
    uVar2 = DVar1 * 0x51eb851f;
    if ((DVar1 / 100 & 1) != 0) {
      iVar3 = FUN_004590c0(DAT_005f1a8c);
      pbVar4 = &DAT_00757efc + iVar3 * 0x100;
      iVar8 = 0;
      iVar7 = 0;
      iVar6 = 1;
      iVar3 = FUN_0043d190(DAT_0071ee48);
      iVar5 = FUN_0043d160(10);
      uVar2 = FUN_00440f50(param_1,0x4c,
                           (int)(s_lo_fnt3_fnt_005f0488 + (iVar3 * 0x11 + iVar5) * 0x94),iVar6,iVar7
                           ,iVar8,pbVar4);
    }
  }
  return uVar2;
}


