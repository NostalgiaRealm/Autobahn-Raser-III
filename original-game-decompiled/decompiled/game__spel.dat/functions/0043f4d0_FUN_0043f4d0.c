
/* ==== FUN_0043f4d0 @ 0043f4d0 ==== 
 * signature: undefined __cdecl FUN_0043f4d0(undefined4 param_1, int param_2)
 * body: 0043f4d0-0043f6c5
 */

void __cdecl FUN_0043f4d0(int param_1,int param_2)

{
  int iVar1;
  byte *pbVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  if (1 < DAT_007566d4) {
    if (DAT_00756680 == 0) {
      iVar5 = DAT_00756640 * 0xf0;
    }
    else {
      iVar5 = 0;
    }
    FUN_004410a0(param_1,0x34,(uint)(DAT_00756704 != 0),0,0,iVar5);
    iVar1 = FUN_004590c0(0x35);
    pbVar2 = &DAT_00757efc + iVar1 * 0x100;
    iVar7 = 0;
    iVar6 = 0;
    iVar1 = iVar5;
    iVar3 = FUN_0043d190(DAT_0071ee48);
    iVar4 = FUN_0043d160(10);
    FUN_00440f50(param_1,0x35,(int)(s_lo_fnt3_fnt_005f0488 + (iVar3 * 0x11 + iVar4) * 0x94),iVar6,
                 iVar7,iVar1,pbVar2);
    iVar1 = FUN_004590c0(0x36);
    pbVar2 = &DAT_00757efc + iVar1 * 0x100;
    iVar7 = 0;
    iVar6 = 0;
    iVar1 = iVar5;
    iVar3 = FUN_0043d190(DAT_0071ee48);
    iVar4 = FUN_0043d160(10);
    FUN_00440f50(param_1,0x37,(int)(s_lo_fnt3_fnt_005f0488 + (iVar3 * 0x11 + iVar4) * 0x94),iVar6,
                 iVar7,iVar1,pbVar2);
    iVar1 = FUN_004590c0(0x37);
    pbVar2 = &DAT_00757efc + iVar1 * 0x100;
    iVar7 = 0;
    iVar6 = 0;
    iVar1 = iVar5;
    iVar3 = FUN_0043d190(DAT_0071ee48);
    iVar4 = FUN_0043d160(10);
    FUN_00440f50(param_1,7,(int)(s_lo_fnt3_fnt_005f0488 + (iVar3 * 0x11 + iVar4) * 0x94),iVar6,iVar7
                 ,iVar1,pbVar2);
    iVar1 = iVar5;
    if (DAT_00756704 == 0) {
      pbVar2 = &DAT_005f1b8c;
      iVar7 = 0;
      iVar6 = 0;
      iVar4 = FUN_0043d190(DAT_0071ee48);
      iVar3 = FUN_0043d160(0);
      iVar3 = iVar4 * 0x11 + iVar3;
    }
    else {
      __ftol();
      pbVar2 = &DAT_005f1b84;
      iVar7 = 0;
      iVar6 = 0;
      iVar4 = FUN_0043d190(DAT_0071ee48);
      iVar3 = FUN_0043d160(0);
      iVar3 = iVar4 * 0x11 + iVar3;
    }
    FUN_00440f50(param_1,0x38,(int)(s_lo_fnt3_fnt_005f0488 + iVar3 * 0x94),iVar6,iVar7,iVar1,pbVar2)
    ;
    FUN_0043ff70(param_1,0,iVar5);
    FUN_0043fe40(param_1,0,iVar5);
  }
  return;
}


