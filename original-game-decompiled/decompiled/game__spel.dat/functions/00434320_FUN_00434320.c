
/* ==== FUN_00434320 @ 00434320 ==== 
 * signature: undefined __stdcall FUN_00434320(void)
 * body: 00434320-0043495c
 */

void FUN_00434320(void)

{
  int iVar1;
  int iVar2;
  float *pfVar3;
  float local_c [2];
  
  FUN_00431ef0();
  FUN_004dc330(0,10,0,(byte *)s_Vehicle_Suspension_Data_005ee86c);
  FUN_004dc330(0,10,0x28,(byte *)s_Wheelspring_Constant_All_005ee884);
  FUN_004dc330(0,10,0x3c,(byte *)s_Wheelspring_Dampening_All_005ee8a0);
  FUN_004dc330(0,10,0x50,(byte *)s_Stabilizer_All_005ee8bc);
  FUN_004dc330(0,10,100,(byte *)s_Wheelspring_Constant_Front_005ee8cc);
  FUN_004dc330(0,10,0x78,(byte *)s_Wheelspring_Dampening_Front_005ee8e8);
  FUN_004dc330(0,10,0x8c,(byte *)s_Stabilizer_Front_005ee904);
  FUN_004dc330(0,10,0xa0,(byte *)s_Wheelspring_Constant_Rear_005ee918);
  FUN_004dc330(0,10,0xb4,(byte *)s_Wheelspring_Dampening_Rear_005ee934);
  FUN_004dc330(0,10,200,(byte *)s_Stabilizer_Rear_005ee950);
  FUN_004dc330(0,0xfa,0x28,&DAT_005ee960);
  FUN_004dc330(0,0xfa,0x3c,&DAT_005ee964);
  FUN_004dc330(0,0xfa,0x50,&DAT_005ee968);
  FUN_004dc330(0,0xfa,100,&DAT_005ee96c);
  FUN_004dc330(0,0xfa,0x78,&DAT_005ee970);
  FUN_004dc330(0,0xfa,0x8c,&DAT_005ee974);
  FUN_004dc330(0,0xfa,0xa0,&DAT_005ee978);
  FUN_004dc330(0,0xfa,0xb4,&DAT_005ee97c);
  FUN_004dc330(0,0xfa,200,&DAT_005ee980);
  iVar1 = FUN_00433330(9,0);
  do {
    if (iVar1 == -1) {
      return;
    }
    switch(iVar1) {
    case 0:
      local_c[0] = *(float *)(&DAT_0070db5c + (DAT_007568f4 + DAT_0071e2ac * 0x9a) * 4);
      FUN_00433410(local_c,500.0,0x28);
      iVar2 = (DAT_007568f4 + DAT_0071e2ac * 0x9a) * 4;
      *(float *)(&DAT_0070db5c + iVar2) = local_c[0];
      *(float *)(&DAT_0070db98 + iVar2) = local_c[0];
      FUN_004dc330(0,0xfa,100,(byte *)s__f_005ee984);
      FUN_004dc330(0,0xfa,0xa0,(byte *)s__f_005ee990);
      goto switchD_004345fa_default;
    case 1:
      local_c[0] = *(float *)(&DAT_0070db70 + (DAT_007568f4 + DAT_0071e2ac * 0x9a) * 4);
      FUN_00433410(local_c,500.0,0x3c);
      iVar2 = (DAT_007568f4 + DAT_0071e2ac * 0x9a) * 4;
      *(float *)(&DAT_0070db70 + iVar2) = local_c[0];
      *(float *)(&DAT_0070dbac + iVar2) = local_c[0];
      FUN_004dc330(0,0xfa,0x78,(byte *)s__f_005ee99c);
      FUN_004dc330(0,0xfa,0xb4,(byte *)s__f_005ee9a8);
      goto switchD_004345fa_default;
    case 2:
      local_c[0] = *(float *)(&DAT_0070db84 + (DAT_007568f4 + DAT_0071e2ac * 0x9a) * 4);
      FUN_00433410(local_c,500.0,0x50);
      iVar2 = (DAT_007568f4 + DAT_0071e2ac * 0x9a) * 4;
      *(float *)(&DAT_0070db84 + iVar2) = local_c[0];
      *(float *)(&DAT_0070dbc0 + iVar2) = local_c[0];
      FUN_004dc330(0,0xfa,0x8c,(byte *)s__f_005ee9b4);
      FUN_004dc330(0,0xfa,200,(byte *)s__f_005ee9c0);
      goto switchD_004345fa_default;
    case 3:
      iVar2 = 100;
      pfVar3 = (float *)(&DAT_0070db5c + (DAT_007568f4 + DAT_0071e2ac * 0x9a) * 4);
      break;
    case 4:
      iVar2 = 0x78;
      pfVar3 = (float *)(&DAT_0070db70 + (DAT_007568f4 + DAT_0071e2ac * 0x9a) * 4);
      break;
    case 5:
      iVar2 = 0x8c;
      pfVar3 = (float *)(&DAT_0070db84 + (DAT_007568f4 + DAT_0071e2ac * 0x9a) * 4);
      break;
    case 6:
      iVar2 = 0xa0;
      pfVar3 = (float *)(&DAT_0070db98 + (DAT_007568f4 + DAT_0071e2ac * 0x9a) * 4);
      break;
    case 7:
      iVar2 = 0xb4;
      pfVar3 = (float *)(&DAT_0070dbac + (DAT_007568f4 + DAT_0071e2ac * 0x9a) * 4);
      break;
    case 8:
      iVar2 = 200;
      pfVar3 = (float *)(&DAT_0070dbc0 + (DAT_007568f4 + DAT_0071e2ac * 0x9a) * 4);
      break;
    default:
      goto switchD_004345fa_default;
    }
    FUN_00433410(pfVar3,500.0,iVar2);
switchD_004345fa_default:
    iVar1 = FUN_00433330(9,iVar1);
  } while( true );
}


