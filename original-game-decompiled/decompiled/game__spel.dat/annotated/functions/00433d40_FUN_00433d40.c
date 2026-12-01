
/* ==== FUN_00433d40 @ 00433d40 ==== 
 * signature: undefined __stdcall FUN_00433d40(void)
 * body: 00433d40-00433ffb
 */

void FUN_00433d40(void)

{
  int iVar1;
  int iVar2;
  
  FUN_00431ef0();
  FUN_004dc330(0,10,0,(byte *)s_Vehicle_Selection_Menu_005ee6f8);
  FUN_004dc330(0,10,0x28,(byte *)s_Vehicle_Index_005ee710);
  FUN_004dc330(0,10,0x3c,(byte *)s_Engine_Upgrade_005ee720);
  FUN_004dc330(0,10,0x50,(byte *)s_Gearbox_Upgrade_005ee730);
  FUN_004dc330(0,10,100,(byte *)s_Brake_Upgrade_005ee740);
  FUN_004dc330(0,10,0x78,(byte *)s_Wheel_Upgrade_005ee750);
  FUN_004dc330(0,10,0x8c,(byte *)s_Source_Vehicle_005ee760);
  FUN_004dc330(0,10,0xa0,(byte *)s_Target_Vehicle_005ee770);
  FUN_004dc330(0,10,0xb4,(byte *)s_Copy_To_Single_Vehicle_005ee780);
  FUN_004dc330(0,10,200,(byte *)s_Copy_To_All_005ee798);
  FUN_004dc330(0,0xfa,0x28,&DAT_005ee7a4);
  FUN_004dc330(0,0xfa,0x3c,&DAT_005ee7a8);
  FUN_004dc330(0,0xfa,0x50,&DAT_005ee7ac);
  FUN_004dc330(0,0xfa,100,&DAT_005ee7b0);
  FUN_004dc330(0,0xfa,0x78,&DAT_005ee7b4);
  FUN_004dc330(0,0xfa,0x8c,&DAT_005ee7b8);
  FUN_004dc330(0,0xfa,0xa0,&DAT_005ee7bc);
  for (iVar1 = FUN_00433330(9,0); iVar1 != -1; iVar1 = FUN_00433330(9,iVar1)) {
    switch(iVar1) {
    case 0:
      FUN_004334f0(&DAT_0071e2ac,1,0x28,0,99);
      break;
    case 1:
      FUN_004334f0(&DAT_007568f0,1,0x3c,0,4);
      break;
    case 2:
      FUN_004334f0(&DAT_00756900,1,0x50,0,4);
      break;
    case 3:
      FUN_004334f0(&DAT_007568fc,1,100,0,4);
      break;
    case 4:
      FUN_004334f0(&DAT_007568f4,1,0x78,0,4);
      break;
    case 5:
      FUN_004334f0(&DAT_0071e2b0,1,0x8c,0,99);
      break;
    case 6:
      FUN_004334f0(&DAT_0071e2b4,1,0xa0,0,99);
      break;
    case 7:
      iVar2 = FUN_004dd120(0x20);
      if (iVar2 != 0) {
        FUN_004335e0(DAT_0071e2b0,DAT_0071e2b4);
        FUN_00431ec0(0x20);
      }
      break;
    case 8:
      iVar2 = FUN_004dd120(0x20);
      if (iVar2 != 0) {
        FUN_00433620(DAT_0071e2b0);
        FUN_00431ec0(0x20);
      }
    }
  }
  return;
}


