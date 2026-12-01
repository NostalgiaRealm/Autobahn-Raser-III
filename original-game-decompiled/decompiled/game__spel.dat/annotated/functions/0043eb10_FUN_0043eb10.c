
/* ==== FUN_0043eb10 @ 0043eb10 ==== 
 * signature: undefined __cdecl FUN_0043eb10(int param_1, byte * param_2)
 * body: 0043eb10-0043eb6c
 */

void __cdecl FUN_0043eb10(int param_1,byte *param_2)

{
  int iVar1;
  byte *pbVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  FUN_00447c20();
  iVar1 = FUN_004590c0(0x11);
  pbVar2 = &DAT_00757efc + iVar1 * 0x100;
  iVar7 = 0;
  iVar6 = 0;
  iVar5 = 1;
  iVar1 = FUN_0043d190(DAT_0071ee48);
  iVar3 = FUN_0043d160(0xe);
  pcVar4 = s_lo_fnt3_fnt_005f0488 + (iVar1 * 0x11 + iVar3) * 0x94;
  iVar3 = 0x3f;
  iVar1 = FUN_00447c20();
  FUN_00440f50(iVar1,iVar3,(int)pcVar4,iVar5,iVar6,iVar7,pbVar2);
  return;
}


