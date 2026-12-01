
/* ==== FUN_0043495d @ 0043495d ==== 
 * signature: undefined __fastcall FUN_0043495d(char * param_1, char param_2)
 * body: 0043495d-0043495f
 */

void __fastcall FUN_0043495d(char *param_1,char param_2)

{
  char *pcVar1;
  undefined4 uVar2;
  int in_EAX;
  int iVar3;
  int iVar4;
  int unaff_EBX;
  int unaff_ESI;
  char *unaff_EDI;
  float *pfVar5;
  int iStack_8;
  int iStack_4;
  
  *(int *)(unaff_ESI + 0x43) = *(int *)(unaff_ESI + 0x43) + in_EAX;
  *(char *)(unaff_ESI + 0x48) = *(char *)(unaff_ESI + 0x48) + (char)((uint)(unaff_EBX + 1) >> 8);
  *unaff_EDI = *unaff_EDI + (char)((uint)(unaff_EBX + 2) >> 8);
  param_1[0x48] = param_1[0x48] + (char)((uint)param_1 >> 8);
  *(char *)(unaff_EBX + -0x42ffbcb4) = *(char *)(unaff_EBX + -0x42ffbcb4) + param_2;
  *param_1 = *param_1 + param_2;
  pcVar1 = (char *)(CONCAT31((int3)((uint)in_EAX >> 8),(char)in_EAX * '\x02') + -0x6f6f6f73);
  *pcVar1 = *pcVar1 + param_2;
  FUN_00431ef0();
  FUN_004dc330(0,10,0,(byte *)s_Vehicle_Wheel_Data_005ee9cc);
  FUN_004dc330(0,10,0x28,(byte *)s_Front_Wheel_Set_005ee9e0);
  FUN_004dc330(0,10,0x3c,(byte *)s_Front_Wheel_Factor_005ee9f0);
  FUN_004dc330(0,10,0x50,(byte *)s_Rear_Wheel_Set_005eea04);
  FUN_004dc330(0,10,100,(byte *)s_Rear_Wheel_Factor_005eea14);
  FUN_004dc330(0,10,0x78,(byte *)s_Wheel_Radius_005eea28);
  iVar3 = (DAT_007568f4 + DAT_0071e2ac * 0x9a) * 4;
  iStack_8 = FUN_004332e0(*(float *)(&DAT_0070dabc + iVar3),*(float *)(&DAT_0070dad0 + iVar3),
                          *(float *)(&DAT_0070dae4 + iVar3));
  FUN_004dc330(0,0xfa,0x28,&DAT_005eea38);
  FUN_004dc330(0,0xfa,0x3c,&DAT_005eea3c);
  iVar3 = (DAT_007568f4 + DAT_0071e2ac * 0x9a) * 4;
  iStack_4 = FUN_004332e0(*(float *)(&DAT_0070db0c + iVar3),*(float *)(&DAT_0070db20 + iVar3),
                          *(float *)(&DAT_0070db34 + iVar3));
  FUN_004dc330(0,0xfa,0x50,&DAT_005eea40);
  FUN_004dc330(0,0xfa,100,&DAT_005eea44);
  FUN_004dc330(0,0xfa,0x78,&DAT_005eea48);
  iVar3 = FUN_00433330(5,0);
  do {
    if (iVar3 == -1) {
      return;
    }
    switch(iVar3) {
    case 0:
      FUN_004334f0(&iStack_8,1,0x28,0,9);
      iVar4 = (DAT_007568f4 + DAT_0071e2ac * 0x9a) * 4;
      *(undefined4 *)(&DAT_0070dabc + iVar4) = (&DAT_005edb6c)[iStack_8 * 3];
      uVar2 = (&DAT_005edb74)[iStack_8 * 3];
      *(undefined4 *)(&DAT_0070dad0 + iVar4) = (&DAT_005edb70)[iStack_8 * 3];
      *(undefined4 *)(&DAT_0070dae4 + iVar4) = uVar2;
      break;
    case 1:
      iVar4 = 0x3c;
      pfVar5 = (float *)(&DAT_0070daf8 + (DAT_007568f4 + DAT_0071e2ac * 0x9a) * 4);
      goto LAB_00434cb1;
    case 2:
      FUN_004334f0(&iStack_4,1,0x50,0,9);
      iVar4 = (DAT_007568f4 + DAT_0071e2ac * 0x9a) * 4;
      *(undefined4 *)(&DAT_0070db0c + iVar4) = (&DAT_005edb6c)[iStack_4 * 3];
      uVar2 = (&DAT_005edb74)[iStack_4 * 3];
      *(undefined4 *)(&DAT_0070db20 + iVar4) = (&DAT_005edb70)[iStack_4 * 3];
      *(undefined4 *)(&DAT_0070db34 + iVar4) = uVar2;
      break;
    case 3:
      iVar4 = 100;
      pfVar5 = (float *)(&DAT_0070db48 + (DAT_007568f4 + DAT_0071e2ac * 0x9a) * 4);
      goto LAB_00434cb1;
    case 4:
      iVar4 = 0x78;
      pfVar5 = (float *)(&DAT_0070dbd4 + DAT_0071e2ac * 0x268);
LAB_00434cb1:
      FUN_00433410(pfVar5,0.1,iVar4);
    }
    iVar3 = FUN_00433330(5,iVar3);
  } while( true );
}


