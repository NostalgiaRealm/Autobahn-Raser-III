
/* ==== FUN_0043e520 @ 0043e520 ==== 
 * signature: undefined __cdecl FUN_0043e520(int param_1)
 * body: 0043e520-0043e8a3
 */

void __cdecl FUN_0043e520(int param_1)

{
  int iVar1;
  byte *pbVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  int iVar7;
  undefined **ppuVar8;
  
  draw_2d_item(param_1,0x3e,0,0,0,0);
  draw_2d_item(param_1,0x40,DAT_00756854,1,0,0);
  iVar1 = FUN_004590c0(0x11);
  pbVar2 = &DAT_00757efc + iVar1 * 0x100;
  iVar7 = 0;
  iVar6 = 0;
  iVar4 = 0;
  iVar1 = FUN_0043d190(DAT_0071ee48);
  iVar3 = FUN_0043d160(0xe);
  FUN_00440f50(param_1,0x3f,(int)(s_lo_fnt3_fnt_005f0488 + (iVar1 * 0x11 + iVar3) * 0x94),iVar4,
               iVar6,iVar7,pbVar2);
  pcVar5 = s__02d__02d__d_005f1a90;
  iVar7 = 0;
  iVar6 = 0;
  iVar4 = 0;
  iVar1 = FUN_0043d190(DAT_0071ee48);
  iVar3 = FUN_0043d160(0xf);
  FUN_00440f50(param_1,0x41,(int)(s_lo_fnt3_fnt_005f0488 + (iVar1 * 0x11 + iVar3) * 0x94),iVar4,
               iVar6,iVar7,(byte *)pcVar5);
  pcVar5 = s__02d__02d__d_005f1aa0;
  iVar7 = 0;
  iVar6 = 0;
  iVar4 = 0;
  iVar1 = FUN_0043d190(DAT_0071ee48);
  iVar3 = FUN_0043d160(0xf);
  FUN_00440f50(param_1,0x42,(int)(s_lo_fnt3_fnt_005f0488 + (iVar1 * 0x11 + iVar3) * 0x94),iVar4,
               iVar6,iVar7,(byte *)pcVar5);
  pcVar5 = s__02d__02d__d_005f1ab0;
  iVar7 = 0;
  iVar6 = 0;
  iVar4 = 0;
  iVar1 = FUN_0043d190(DAT_0071ee48);
  iVar3 = FUN_0043d160(0xf);
  FUN_00440f50(param_1,0x43,(int)(s_lo_fnt3_fnt_005f0488 + (iVar1 * 0x11 + iVar3) * 0x94),iVar4,
               iVar6,iVar7,(byte *)pcVar5);
  FUN_004507b0();
  FUN_004506a0();
  ppuVar8 = &PTR_DAT_005f1ac0;
  iVar7 = 0;
  iVar6 = 0;
  iVar4 = 0;
  iVar1 = FUN_0043d190(DAT_0071ee48);
  iVar3 = FUN_0043d160(0xf);
  FUN_00440f50(param_1,0x44,(int)(s_lo_fnt3_fnt_005f0488 + (iVar1 * 0x11 + iVar3) * 0x94),iVar4,
               iVar6,iVar7,(byte *)ppuVar8);
  ppuVar8 = &PTR_DAT_005f1ac4;
  iVar7 = 0;
  iVar6 = 0;
  iVar4 = 0;
  iVar1 = FUN_0043d190(DAT_0071ee48);
  iVar3 = FUN_0043d160(0xf);
  FUN_00440f50(param_1,0x45,(int)(s_lo_fnt3_fnt_005f0488 + (iVar1 * 0x11 + iVar3) * 0x94),iVar4,
               iVar6,iVar7,(byte *)ppuVar8);
  ppuVar8 = &PTR_DAT_005f1ac8;
  iVar7 = 0;
  iVar6 = 0;
  iVar4 = 0;
  iVar1 = FUN_0043d190(DAT_0071ee48);
  iVar3 = FUN_0043d160(0xf);
  FUN_00440f50(param_1,0x46,(int)(s_lo_fnt3_fnt_005f0488 + (iVar1 * 0x11 + iVar3) * 0x94),iVar4,
               iVar6,iVar7,(byte *)ppuVar8);
  ppuVar8 = &PTR_DAT_005f1acc;
  iVar7 = 0;
  iVar6 = 0;
  iVar4 = 0;
  iVar1 = FUN_0043d190(DAT_0071ee48);
  iVar3 = FUN_0043d160(0xf);
  FUN_00440f50(param_1,0x47,(int)(s_lo_fnt3_fnt_005f0488 + (iVar1 * 0x11 + iVar3) * 0x94),iVar4,
               iVar6,iVar7,(byte *)ppuVar8);
  return;
}


