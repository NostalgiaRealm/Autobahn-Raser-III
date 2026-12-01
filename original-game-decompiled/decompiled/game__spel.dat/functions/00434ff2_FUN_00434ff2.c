
/* ==== FUN_00434ff2 @ 00434ff2 ==== 
 * signature: undefined __fastcall FUN_00434ff2(int param_1, char * param_2)
 * body: 00434ff2-00434ff3
 */

/* WARNING: Instruction at (ram,0x00435044) overlaps instruction at (ram,0x00435041)
    */

void __fastcall FUN_00434ff2(int param_1,char *param_2)

{
  char *pcVar1;
  byte *in_EAX;
  int iVar2;
  int unaff_EBX;
  int unaff_EDI;
  char in_ZF;
  float *pfVar3;
  float fVar4;
  int iVar5;
  
  iVar2 = param_1 + -1;
  if (iVar2 != 0 && in_ZF == '\0') {
    in_EAX = (byte *)CONCAT31((int3)((uint)in_EAX >> 8),(byte)in_EAX | *in_EAX);
  }
  *param_2 = *param_2 + (char)iVar2;
  pcVar1 = (char *)(unaff_EDI + -1 + iVar2 * 2);
  *pcVar1 = *pcVar1 + (char)((uint)param_2 >> 8);
  *(char *)(unaff_EBX + 0x52) = *(char *)(unaff_EBX + 0x52) + (char)unaff_EBX + '\x03';
  param_2[-0x56ffbcb1] = param_2[-0x56ffbcb1] + (char)in_EAX;
  in_EAX[0x56909090] = in_EAX[0x56909090] + (char)param_2;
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
  iVar2 = FUN_00433330(10,0);
  do {
    if (iVar2 == -1) {
      return;
    }
    switch(iVar2) {
    case 0:
      fVar4 = 50.0;
      iVar5 = 0x28;
      pfVar3 = (float *)(&DAT_0070d970 + DAT_0071e2ac * 0x9a);
      break;
    case 1:
      fVar4 = 0.1;
      iVar5 = 0x3c;
      pfVar3 = (float *)(&DAT_0070d974 + DAT_0071e2ac * 0x9a);
      break;
    case 2:
      fVar4 = 0.1;
      iVar5 = 0x50;
      pfVar3 = (float *)(&DAT_0070d978 + DAT_0071e2ac * 0x268);
      break;
    case 3:
      fVar4 = 0.1;
      iVar5 = 100;
      pfVar3 = (float *)(&DAT_0070d97c + DAT_0071e2ac * 0x268);
      break;
    case 4:
      fVar4 = 1.0;
      iVar5 = 0x78;
      pfVar3 = (float *)(&DAT_0070d980 + DAT_0071e2ac * 0x268);
      break;
    case 5:
      fVar4 = 1.0;
      iVar5 = 0x8c;
      pfVar3 = (float *)(&DAT_0070d984 + DAT_0071e2ac * 0x268);
      break;
    case 6:
      fVar4 = 0.1;
      iVar5 = 0xa0;
      pfVar3 = (float *)(&DAT_0070d988 + DAT_0071e2ac * 0x268);
      break;
    case 7:
      iVar5 = 0xb4;
      fVar4 = 0.1;
      pfVar3 = (float *)(&DAT_0070d98c + (DAT_007568fc + DAT_0071e2ac * 0x9a) * 4);
      break;
    case 8:
      iVar5 = 200;
      fVar4 = 0.1;
      pfVar3 = (float *)(&DAT_0070d9a0 + (DAT_007568fc + DAT_0071e2ac * 0x9a) * 4);
      break;
    case 9:
      iVar5 = 0xdc;
      fVar4 = 0.5;
      pfVar3 = (float *)(&DAT_0070d9b4 + DAT_0071e2ac * 0x268);
      break;
    default:
      goto switchD_004352e8_default;
    }
    FUN_00433410(pfVar3,fVar4,iVar5);
switchD_004352e8_default:
    iVar2 = FUN_00433330(10,iVar2);
  } while( true );
}


