
/* ==== FUN_004355e0 @ 004355e0 ==== 
 * signature: undefined __stdcall FUN_004355e0(void)
 * body: 004355e0-00435708
 */

void FUN_004355e0(void)

{
  int iVar1;
  
  FUN_00431ec0(0x20);
  FUN_00431ef0();
  DAT_0071e2ac = DAT_00756894;
  FUN_004dc330(0,10,0,(byte *)s_Tweak_Main_Menu_005eeca4);
  FUN_004dc330(0,10,0x28,(byte *)s_Cartype_Selection_005eecb4);
  FUN_004dc330(0,10,0x3c,(byte *)s_Edit_Vehicle_Data_005eecc8);
  FUN_004dc330(0,10,0x50,(byte *)s_Save_and_Leave_005eecdc);
  FUN_004dc330(0,10,100,(byte *)s_Leave_005eecec);
  iVar1 = FUN_00432010(4);
  while (iVar1 != -1) {
    switch(iVar1) {
    case 0:
      FUN_00433d40();
      break;
    case 1:
      FUN_004354a0();
      break;
    case 2:
      FUN_00433660();
      FUN_004336f0(DAT_00756808);
      return;
    case 3:
      FUN_004336f0(DAT_00756808);
      return;
    }
    FUN_00431ef0();
    FUN_004dc330(0,10,0,(byte *)s_Tweak_Main_Menu_005eecf4);
    FUN_004dc330(0,10,0x28,(byte *)s_Cartype_Selection_005eed04);
    FUN_004dc330(0,10,0x3c,(byte *)s_Edit_Vehicle_Data_005eed18);
    FUN_004dc330(0,10,0x50,(byte *)s_Save_and_Leave_005eed2c);
    FUN_004dc330(0,10,100,(byte *)s_Leave_005eed3c);
    iVar1 = FUN_00432010(4);
  }
  FUN_004336f0(DAT_00756808);
  return;
}


