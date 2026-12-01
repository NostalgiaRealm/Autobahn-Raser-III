
/* ==== FUN_00435010 @ 00435010 ==== 
 * signature: undefined __stdcall FUN_00435010(void)
 * body: 00435010-00435470
 */

void FUN_00435010(void)

{
  int iVar1;
  float *pfVar2;
  float fVar3;
  int iVar4;
  
  FUN_00431ef0();
  FUN_004dc330(0,10,0,(byte *)s_General_Vehicle_Data_005eead4);
  FUN_004dc330(0,10,0x28,(byte *)s_Vehicle_Mass___005eeaec);
  FUN_004dc330(0,10,0x3c,(byte *)s_Center_Of_Mass_x___005eeafc);
  FUN_004dc330(0,10,0x50,(byte *)s_Center_Of_Mass_y___005eeb10);
  FUN_004dc330(0,10,100,(byte *)s_Center_Of_Mass_z___005eeb24);
  FUN_004dc330(0,10,0x78,(byte *)s_Max_Steering_Angle_005eeb38);
  FUN_004dc330(0,10,0x8c,(byte *)s_Max_Speed_Steer_Angle_005eeb4c);
  FUN_004dc330(0,10,0xa0,(byte *)s_Body_Extra_Gravity___005eeb64);
  FUN_004dc330(0,10,0xb4,(byte *)s_Front_Brake_Power_005eeb7c);
  FUN_004dc330(0,10,200,(byte *)s_Rear_Brake_Power_005eeb90);
  FUN_004dc330(0,10,0xdc,(byte *)s_Handbrake_Power_005eeba4);
  FUN_004dc330(0,0xfa,0x28,&DAT_005eebb4);
  FUN_004dc330(0,0xfa,0x3c,&DAT_005eebb8);
  FUN_004dc330(0,0xfa,0x50,&DAT_005eebbc);
  FUN_004dc330(0,0xfa,100,&DAT_005eebc0);
  FUN_004dc330(0,0xfa,0x78,&DAT_005eebc4);
  FUN_004dc330(0,0xfa,0x8c,&DAT_005eebc8);
  FUN_004dc330(0,0xfa,0xa0,&DAT_005eebcc);
  FUN_004dc330(0,0xfa,0xb4,&DAT_005eebd0);
  FUN_004dc330(0,0xfa,200,&DAT_005eebd4);
  FUN_004dc330(0,0xfa,0xdc,&DAT_005eebd8);
  iVar1 = FUN_00433330(10,0);
  do {
    if (iVar1 == -1) {
      return;
    }
    switch(iVar1) {
    case 0:
      fVar3 = 50.0;
      iVar4 = 0x28;
      pfVar2 = (float *)(&DAT_0070d970 + DAT_0071e2ac * 0x9a);
      break;
    case 1:
      fVar3 = 0.1;
      iVar4 = 0x3c;
      pfVar2 = (float *)(&DAT_0070d974 + DAT_0071e2ac * 0x9a);
      break;
    case 2:
      fVar3 = 0.1;
      iVar4 = 0x50;
      pfVar2 = (float *)(&DAT_0070d978 + DAT_0071e2ac * 0x268);
      break;
    case 3:
      fVar3 = 0.1;
      iVar4 = 100;
      pfVar2 = (float *)(&DAT_0070d97c + DAT_0071e2ac * 0x268);
      break;
    case 4:
      fVar3 = 1.0;
      iVar4 = 0x78;
      pfVar2 = (float *)(&DAT_0070d980 + DAT_0071e2ac * 0x268);
      break;
    case 5:
      fVar3 = 1.0;
      iVar4 = 0x8c;
      pfVar2 = (float *)(&DAT_0070d984 + DAT_0071e2ac * 0x268);
      break;
    case 6:
      fVar3 = 0.1;
      iVar4 = 0xa0;
      pfVar2 = (float *)(&DAT_0070d988 + DAT_0071e2ac * 0x268);
      break;
    case 7:
      iVar4 = 0xb4;
      fVar3 = 0.1;
      pfVar2 = (float *)(&DAT_0070d98c + (DAT_007568fc + DAT_0071e2ac * 0x9a) * 4);
      break;
    case 8:
      iVar4 = 200;
      fVar3 = 0.1;
      pfVar2 = (float *)(&DAT_0070d9a0 + (DAT_007568fc + DAT_0071e2ac * 0x9a) * 4);
      break;
    case 9:
      iVar4 = 0xdc;
      fVar3 = 0.5;
      pfVar2 = (float *)(&DAT_0070d9b4 + DAT_0071e2ac * 0x268);
      break;
    default:
      goto switchD_004352e8_default;
    }
    FUN_00433410(pfVar2,fVar3,iVar4);
switchD_004352e8_default:
    iVar1 = FUN_00433330(10,iVar1);
  } while( true );
}


