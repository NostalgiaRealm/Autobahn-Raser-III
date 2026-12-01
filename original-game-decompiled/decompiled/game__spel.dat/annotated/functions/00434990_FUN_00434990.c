
/* ==== FUN_00434990 @ 00434990 ==== 
 * signature: undefined __stdcall FUN_00434990(void)
 * body: 00434990-00434cd3
 */

void FUN_00434990(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  float *pfVar4;
  int local_8;
  int local_4;
  
  FUN_00431ef0();
  FUN_004dc330(0,10,0,(byte *)s_Vehicle_Wheel_Data_005ee9cc);
  FUN_004dc330(0,10,0x28,(byte *)s_Front_Wheel_Set_005ee9e0);
  FUN_004dc330(0,10,0x3c,(byte *)s_Front_Wheel_Factor_005ee9f0);
  FUN_004dc330(0,10,0x50,(byte *)s_Rear_Wheel_Set_005eea04);
  FUN_004dc330(0,10,100,(byte *)s_Rear_Wheel_Factor_005eea14);
  FUN_004dc330(0,10,0x78,(byte *)s_Wheel_Radius_005eea28);
  iVar2 = (DAT_007568f4 + DAT_0071e2ac * 0x9a) * 4;
  local_8 = FUN_004332e0(*(float *)(&DAT_0070dabc + iVar2),*(float *)(&DAT_0070dad0 + iVar2),
                         *(float *)(&DAT_0070dae4 + iVar2));
  FUN_004dc330(0,0xfa,0x28,&DAT_005eea38);
  FUN_004dc330(0,0xfa,0x3c,&DAT_005eea3c);
  iVar2 = (DAT_007568f4 + DAT_0071e2ac * 0x9a) * 4;
  local_4 = FUN_004332e0(*(float *)(&DAT_0070db0c + iVar2),*(float *)(&DAT_0070db20 + iVar2),
                         *(float *)(&DAT_0070db34 + iVar2));
  FUN_004dc330(0,0xfa,0x50,&DAT_005eea40);
  FUN_004dc330(0,0xfa,100,&DAT_005eea44);
  FUN_004dc330(0,0xfa,0x78,&DAT_005eea48);
  iVar2 = FUN_00433330(5,0);
  do {
    if (iVar2 == -1) {
      return;
    }
    switch(iVar2) {
    case 0:
      FUN_004334f0(&local_8,1,0x28,0,9);
      iVar3 = (DAT_007568f4 + DAT_0071e2ac * 0x9a) * 4;
      *(undefined4 *)(&DAT_0070dabc + iVar3) = (&DAT_005edb6c)[local_8 * 3];
      uVar1 = (&DAT_005edb74)[local_8 * 3];
      *(undefined4 *)(&DAT_0070dad0 + iVar3) = (&DAT_005edb70)[local_8 * 3];
      *(undefined4 *)(&DAT_0070dae4 + iVar3) = uVar1;
      break;
    case 1:
      iVar3 = 0x3c;
      pfVar4 = (float *)(&DAT_0070daf8 + (DAT_007568f4 + DAT_0071e2ac * 0x9a) * 4);
      goto LAB_00434cb1;
    case 2:
      FUN_004334f0(&local_4,1,0x50,0,9);
      iVar3 = (DAT_007568f4 + DAT_0071e2ac * 0x9a) * 4;
      *(undefined4 *)(&DAT_0070db0c + iVar3) = (&DAT_005edb6c)[local_4 * 3];
      uVar1 = (&DAT_005edb74)[local_4 * 3];
      *(undefined4 *)(&DAT_0070db20 + iVar3) = (&DAT_005edb70)[local_4 * 3];
      *(undefined4 *)(&DAT_0070db34 + iVar3) = uVar1;
      break;
    case 3:
      iVar3 = 100;
      pfVar4 = (float *)(&DAT_0070db48 + (DAT_007568f4 + DAT_0071e2ac * 0x9a) * 4);
      goto LAB_00434cb1;
    case 4:
      iVar3 = 0x78;
      pfVar4 = (float *)(&DAT_0070dbd4 + DAT_0071e2ac * 0x268);
LAB_00434cb1:
      FUN_00433410(pfVar4,0.1,iVar3);
    }
    iVar2 = FUN_00433330(5,iVar2);
  } while( true );
}


