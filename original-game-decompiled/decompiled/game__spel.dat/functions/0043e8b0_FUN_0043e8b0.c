
/* ==== FUN_0043e8b0 @ 0043e8b0 ==== 
 * signature: undefined __cdecl FUN_0043e8b0(int param_1)
 * body: 0043e8b0-0043eb05
 */

void __cdecl FUN_0043e8b0(int param_1)

{
  int iVar1;
  byte *pbVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  int iVar7;
  undefined **ppuVar8;
  
  FUN_004410a0(param_1,0x48,0,0,0,0);
  iVar1 = FUN_004590c0(0x11);
  pbVar2 = &DAT_00757efc + iVar1 * 0x100;
  iVar7 = 0;
  iVar6 = 0;
  iVar4 = 0;
  iVar1 = FUN_0043d190(DAT_0071ee48);
  iVar3 = FUN_0043d160(0xe);
  FUN_00440f50(param_1,0x3f,(int)(s_lo_fnt3_fnt_005f0488 + (iVar1 * 0x11 + iVar3) * 0x94),iVar4,
               iVar6,iVar7,pbVar2);
  FUN_004410a0(param_1,0x40,DAT_00756854,1,0,0);
  pcVar5 = s__02d__02d__d_005f1ad0;
  iVar7 = 0;
  iVar6 = 0;
  iVar4 = 0;
  iVar1 = FUN_0043d190(DAT_0071ee48);
  iVar3 = FUN_0043d160(0xf);
  FUN_00440f50(param_1,0x52,(int)(s_lo_fnt3_fnt_005f0488 + (iVar1 * 0x11 + iVar3) * 0x94),iVar4,
               iVar6,iVar7,(byte *)pcVar5);
  FUN_004507b0();
  FUN_004506a0();
  ppuVar8 = &PTR_DAT_005f1ae0;
  iVar7 = 0;
  iVar6 = 0;
  iVar4 = 0;
  iVar1 = FUN_0043d190(DAT_0071ee48);
  iVar3 = FUN_0043d160(0xf);
  FUN_00440f50(param_1,0x4e,(int)(s_lo_fnt3_fnt_005f0488 + (iVar1 * 0x11 + iVar3) * 0x94),iVar4,
               iVar6,iVar7,(byte *)ppuVar8);
  ppuVar8 = &PTR_DAT_005f1ae4;
  iVar7 = 0;
  iVar6 = 0;
  iVar4 = 0;
  iVar1 = FUN_0043d190(DAT_0071ee48);
  iVar3 = FUN_0043d160(0xf);
  FUN_00440f50(param_1,0x4f,(int)(s_lo_fnt3_fnt_005f0488 + (iVar1 * 0x11 + iVar3) * 0x94),iVar4,
               iVar6,iVar7,(byte *)ppuVar8);
  ppuVar8 = &PTR_DAT_005f1ae8;
  iVar7 = 0;
  iVar6 = 0;
  iVar4 = 0;
  iVar1 = FUN_0043d190(DAT_0071ee48);
  iVar3 = FUN_0043d160(0xf);
  FUN_00440f50(param_1,0x50,(int)(s_lo_fnt3_fnt_005f0488 + (iVar1 * 0x11 + iVar3) * 0x94),iVar4,
               iVar6,iVar7,(byte *)ppuVar8);
  ppuVar8 = &PTR_DAT_005f1aec;
  iVar7 = 0;
  iVar6 = 0;
  iVar4 = 0;
  iVar1 = FUN_0043d190(DAT_0071ee48);
  iVar3 = FUN_0043d160(0xf);
  FUN_00440f50(param_1,0x51,(int)(s_lo_fnt3_fnt_005f0488 + (iVar1 * 0x11 + iVar3) * 0x94),iVar4,
               iVar6,iVar7,(byte *)ppuVar8);
  return;
}


