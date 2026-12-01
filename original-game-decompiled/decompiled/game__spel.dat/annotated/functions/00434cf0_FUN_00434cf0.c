
/* ==== FUN_00434cf0 @ 00434cf0 ==== 
 * signature: undefined __stdcall FUN_00434cf0(void)
 * body: 00434cf0-00434ff1
 */

void FUN_00434cf0(void)

{
  int iVar1;
  float *pfVar2;
  float fVar3;
  int iVar4;
  
  FUN_00431ef0();
  FUN_004dc330(0,10,0,(byte *)s_Vehicle_Engine_Data_005eea4c);
  FUN_004dc330(0,10,0x28,(byte *)s_Engine_Horsepowers_005eea60);
  FUN_004dc330(0,10,0x3c,(byte *)s_Maximum_RPM_005eea74);
  FUN_004dc330(0,10,0x50,(byte *)s_Minimum_RPM_005eea80);
  FUN_004dc330(0,10,100,(byte *)s_Maximum_Speed___005eea8c);
  FUN_004dc330(0,10,0x78,(byte *)s_Axle_Torque_Ratio_005eea9c);
  FUN_004dc330(0,10,0x8c,(byte *)s_Axle_Ratio_005eeab0);
  FUN_004dc330(0,0xfa,0x28,&DAT_005eeabc);
  FUN_004dc330(0,0xfa,0x3c,&DAT_005eeac0);
  FUN_004dc330(0,0xfa,0x50,&DAT_005eeac4);
  FUN_004dc330(0,0xfa,100,&DAT_005eeac8);
  FUN_004dc330(0,0xfa,0x78,&DAT_005eeacc);
  FUN_004dc330(0,0xfa,0x8c,&DAT_005eead0);
  iVar1 = FUN_00433330(6,0);
  do {
    if (iVar1 == -1) {
      return;
    }
    switch(iVar1) {
    case 0:
      fVar3 = 5.0;
      iVar4 = 0x28;
      pfVar2 = (float *)(&DAT_0070d9cc + (DAT_007568f0 + DAT_0071e2ac * 0x9a) * 4);
      break;
    case 1:
      fVar3 = 50.0;
      iVar4 = 0x3c;
      pfVar2 = (float *)(&DAT_0070d9e0 + (DAT_007568f0 + DAT_0071e2ac * 0x9a) * 4);
      break;
    case 2:
      fVar3 = 50.0;
      iVar4 = 0x50;
      pfVar2 = (float *)(&DAT_0070d9f4 + (DAT_007568f0 + DAT_0071e2ac * 0x9a) * 4);
      break;
    case 3:
      fVar3 = 5.0;
      iVar4 = 100;
      pfVar2 = (float *)(&DAT_0070da08 + (DAT_007568f0 + DAT_0071e2ac * 0x9a) * 4);
      break;
    case 4:
      fVar3 = 0.1;
      iVar4 = 0x78;
      pfVar2 = (float *)(&DAT_0070da1c + (DAT_007568f0 + DAT_0071e2ac * 0x9a) * 4);
      break;
    case 5:
      iVar4 = 0x8c;
      fVar3 = 0.1;
      pfVar2 = (float *)(&DAT_0070da30 + (DAT_007568f0 + DAT_0071e2ac * 0x9a) * 4);
      break;
    default:
      goto switchD_00434ed9_default;
    }
    FUN_00433410(pfVar2,fVar3,iVar4);
switchD_00434ed9_default:
    iVar1 = FUN_00433330(6,iVar1);
  } while( true );
}


