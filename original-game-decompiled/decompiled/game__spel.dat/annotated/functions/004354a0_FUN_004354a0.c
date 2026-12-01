
/* ==== FUN_004354a0 @ 004354a0 ==== 
 * signature: undefined __stdcall FUN_004354a0(void)
 * body: 004354a0-004355c3
 */

void FUN_004354a0(void)

{
  int iVar1;
  
  FUN_00431ef0();
  FUN_004dc330(0,10,0,(byte *)s_Vehicle_Tweak_Menu_005eebdc);
  FUN_004dc330(0,10,0x28,(byte *)s_General_Vehicle_Data_005eebf0);
  FUN_004dc330(0,10,0x3c,(byte *)s_Engine_Data_005eec08);
  FUN_004dc330(0,10,0x50,(byte *)s_Gearbox_Data_005eec14);
  FUN_004dc330(0,10,100,(byte *)s_Wheel_Data_005eec24);
  FUN_004dc330(0,10,0x78,(byte *)s_Suspension_Data_005eec30);
  iVar1 = FUN_00432010(5);
  while (iVar1 != -1) {
    switch(iVar1) {
    case 0:
      FUN_00435010();
      break;
    case 1:
      FUN_00434cf0();
      break;
    case 2:
      FUN_00434020();
      break;
    case 3:
      FUN_00434990();
      break;
    case 4:
      FUN_00434320();
    }
    FUN_00431ef0();
    FUN_004dc330(0,10,0,(byte *)s_Vehicle_Tweak_Menu_005eec40);
    FUN_004dc330(0,10,0x28,(byte *)s_General_Vehicle_Data_005eec54);
    FUN_004dc330(0,10,0x3c,(byte *)s_Engine_Data_005eec6c);
    FUN_004dc330(0,10,0x50,(byte *)s_Gearbox_Data_005eec78);
    FUN_004dc330(0,10,100,(byte *)s_Wheel_Data_005eec88);
    FUN_004dc330(0,10,0x78,(byte *)s_Suspension_Data_005eec94);
    iVar1 = FUN_00432010(5);
  }
  return;
}


