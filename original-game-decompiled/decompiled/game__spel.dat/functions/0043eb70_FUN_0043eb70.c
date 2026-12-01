
/* ==== FUN_0043eb70 @ 0043eb70 ==== 
 * signature: undefined __cdecl FUN_0043eb70(undefined4 param_1)
 * body: 0043eb70-0043ee6b
 */

void __cdecl FUN_0043eb70(int param_1)

{
  int iVar1;
  byte *pbVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  int iVar7;
  
  if (2 < DAT_007566d4) {
    FUN_004410a0(param_1,0x39,0,0,0,0);
    FUN_00448870(3);
    iVar1 = FUN_004590c0(0x21);
    pbVar2 = &DAT_00757efc + iVar1 * 0x100;
    iVar7 = 0;
    iVar6 = 0;
    iVar4 = 0;
    iVar1 = FUN_0043d190(DAT_0071ee48);
    iVar3 = FUN_0043d160(10);
    FUN_00440f50(param_1,0x26,(int)(s_lo_fnt3_fnt_005f0488 + (iVar1 * 0x11 + iVar3) * 0x94),iVar4,
                 iVar6,iVar7,pbVar2);
    pcVar5 = s__02d__02d__d_005f1af0;
    iVar7 = 0;
    iVar6 = 0;
    iVar4 = 0;
    iVar1 = FUN_0043d190(DAT_0071ee48);
    iVar3 = FUN_0043d160(0xb);
    FUN_00440f50(param_1,0x27,(int)(s_lo_fnt3_fnt_005f0488 + (iVar1 * 0x11 + iVar3) * 0x94),iVar4,
                 iVar6,iVar7,(byte *)pcVar5);
    iVar1 = FUN_004590c0(0x34);
    pbVar2 = &DAT_00757efc + iVar1 * 0x100;
    iVar7 = 0;
    iVar6 = 0;
    iVar4 = 0;
    iVar1 = FUN_0043d190(DAT_0071ee48);
    iVar3 = FUN_0043d160(10);
    FUN_00440f50(param_1,0x3a,(int)(s_lo_fnt3_fnt_005f0488 + (iVar1 * 0x11 + iVar3) * 0x94),iVar4,
                 iVar6,iVar7,pbVar2);
    if (DAT_007566a0 == 0xfffffff) {
      pcVar5 = s_________005f1b00;
      iVar7 = 0;
      iVar6 = 0;
      iVar4 = 0;
      iVar1 = FUN_0043d190(DAT_0071ee48);
      iVar3 = FUN_0043d160(0xb);
      FUN_00440f50(param_1,0x3b,(int)(s_lo_fnt3_fnt_005f0488 + (iVar1 * 0x11 + iVar3) * 0x94),iVar4,
                   iVar6,iVar7,(byte *)pcVar5);
    }
    else {
      pcVar5 = s__02d__02d__d_005f1b08;
      iVar7 = 0;
      iVar6 = 0;
      iVar4 = 0;
      iVar1 = FUN_0043d190(DAT_0071ee48);
      iVar3 = FUN_0043d160(0xb);
      FUN_00440f50(param_1,0x3b,(int)(s_lo_fnt3_fnt_005f0488 + (iVar1 * 0x11 + iVar3) * 0x94),iVar4,
                   iVar6,iVar7,(byte *)pcVar5);
    }
    iVar1 = FUN_004590c0(0x26);
    pbVar2 = &DAT_00757efc + iVar1 * 0x100;
    iVar7 = 0;
    iVar6 = 0;
    iVar4 = 0;
    iVar1 = FUN_0043d190(DAT_0071ee48);
    iVar3 = FUN_0043d160(10);
    FUN_00440f50(param_1,0x3c,(int)(s_lo_fnt3_fnt_005f0488 + (iVar1 * 0x11 + iVar3) * 0x94),iVar4,
                 iVar6,iVar7,pbVar2);
    pcVar5 = s__d__d_005f1b18;
    iVar7 = 0;
    iVar6 = 0;
    iVar4 = 0;
    iVar1 = FUN_0043d190(DAT_0071ee48);
    iVar3 = FUN_0043d160(0xb);
    FUN_00440f50(param_1,0x3d,(int)(s_lo_fnt3_fnt_005f0488 + (iVar1 * 0x11 + iVar3) * 0x94),iVar4,
                 iVar6,iVar7,(byte *)pcVar5);
  }
  return;
}


