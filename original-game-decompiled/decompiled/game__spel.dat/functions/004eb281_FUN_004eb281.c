
/* ==== FUN_004eb281 @ 004eb281 ==== 
 * signature: undefined __fastcall FUN_004eb281(undefined4 param_1, int param_2)
 * body: 004eb281-004eb283
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_004eb281(undefined4 param_1,int param_2)

{
  char *pcVar1;
  undefined4 in_EAX;
  int iVar2;
  char *pcVar3;
  MMRESULT MVar4;
  int *piVar5;
  int *unaff_EBX;
  tagJOYCAPSA tStack_194;
  
  piVar5 = (int *)CONCAT31((int3)((uint)param_1 >> 8),0x4e);
  cRam00004eb2 = cRam00004eb2 + (char)param_2;
  iVar2 = CONCAT22((short)((uint)in_EAX >> 0x10),
                   CONCAT11((char)((uint)in_EAX >> 8) + (char)((uint)unaff_EBX >> 8),(char)in_EAX))
          + *piVar5 + *unaff_EBX + *piVar5 + *unaff_EBX + *unaff_EBX;
  pcVar3 = (char *)(CONCAT31((int3)((uint)iVar2 >> 8),(char)iVar2 + (char)*unaff_EBX) + *unaff_EBX +
                    *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX +
                    *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX +
                    *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX +
                    *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX +
                    *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX +
                    *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX +
                    *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX +
                    *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX +
                    *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX +
                    *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX +
                    *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX +
                    *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX +
                    *unaff_EBX + *unaff_EBX + *unaff_EBX + *piVar5);
  *(int *)(pcVar3 + -0x4e) = *(int *)(pcVar3 + -0x4e) + param_2;
  cRam41004eb2 = cRam41004eb2 + (char)((uint)param_2 >> 8);
  iVar2 = CONCAT31((int3)((uint)param_2 >> 8),0x4e);
  pcVar1 = (char *)(iVar2 + -0x4e);
  *pcVar1 = *pcVar1 + (char)unaff_EBX;
  *pcVar3 = *pcVar3 + (char)pcVar3;
  piVar5 = (int *)(CONCAT31((int3)((uint)(pcVar3 + *unaff_EBX +
                                                   *unaff_EBX + *piVar5 + *unaff_EBX + *piVar5) >> 8
                                  ),(char)(pcVar3 + *unaff_EBX +
                                                    *unaff_EBX + *piVar5 + *unaff_EBX + *piVar5) +
                                    (char)*unaff_EBX) + *unaff_EBX + *unaff_EBX + *unaff_EBX +
                   *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX +
                   *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX +
                   *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX +
                   *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX +
                   *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX +
                   *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX +
                   *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX +
                   *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX +
                   *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX +
                   *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX +
                   *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX +
                   *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX +
                   *unaff_EBX + *piVar5 + -0x6f6f6f70);
  *piVar5 = *piVar5 + iVar2;
  _DAT_007a5f50 = 0x34;
  _DAT_007a5f54 = 0x83;
  MVar4 = joyGetPosEx(0,(LPJOYINFOEX)&DAT_007a5f50);
  switch(MVar4) {
  case 0:
    FUN_004d9360((byte *)s_Joystick_One_Found_0060dc98);
    DAT_007a5fe4 = 1;
    _DAT_007a6028 = DAT_007a5f58;
    _DAT_007a602c = DAT_007a5f5c;
    FUN_004d9360((byte *)s__1_Xbase____d_0060dc88);
    FUN_004d9360((byte *)s__1_Ybase____d_0060dc78);
    break;
  case 2:
  case 6:
  case 0xa6:
  case 0xa7:
    DAT_007a5fe4 = 0;
    break;
  case 0xb:
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)(s__Joystick_invalid_params_0060db8f + 1));
  }
  MVar4 = joyGetDevCapsA(0,&tStack_194,0x194);
  if (MVar4 == 0) {
    _DAT_007a6030 = tStack_194.wXmax;
    _DAT_007a6034 = tStack_194.wXmin;
    _DAT_007a603c = tStack_194.wYmin;
    _DAT_007a6038 = tStack_194.wYmax;
    FUN_004d9360((byte *)s__1_Xmin____d_0060dc68);
    FUN_004d9360((byte *)s__1_Xmax____d_0060dc58);
    FUN_004d9360((byte *)s__1_Ymin____d_0060dc48);
    FUN_004d9360((byte *)s__1_Ymax____d_0060dc38);
  }
  _DAT_007a5f50 = 0x34;
  _DAT_007a5f54 = 0x83;
  MVar4 = joyGetPosEx(1,(LPJOYINFOEX)&DAT_007a5f50);
  switch(MVar4) {
  case 0:
    FUN_004d9360((byte *)s_Joystick_Two_Found_0060dc0c);
    DAT_007a6040 = 1;
    _DAT_007a6084 = DAT_007a5f58;
    _DAT_007a6088 = DAT_007a5f5c;
    FUN_004d9360((byte *)s__2_Xbase____d_0060dbfc);
    FUN_004d9360((byte *)s__2_Ybase____d_0060dbec);
    break;
  case 2:
  case 6:
  case 0xa6:
  case 0xa7:
    DAT_007a6040 = 0;
    break;
  case 0xb:
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s_Joystick_invalid_param_0060dc20);
  }
  MVar4 = joyGetDevCapsA(1,&tStack_194,0x194);
  if (MVar4 == 0) {
    _DAT_007a608c = tStack_194.wXmax;
    _DAT_007a6090 = tStack_194.wXmin;
    _DAT_007a6098 = tStack_194.wYmin;
    _DAT_007a6094 = tStack_194.wYmax;
    FUN_004d9360((byte *)s__2_Xmin____d_0060dbdc);
    FUN_004d9360((byte *)s__2_Xmax____d_0060dbcc);
    FUN_004d9360((byte *)s__2_Ymin____d_0060dbbc);
    FUN_004d9360((byte *)s__2_Ymax____d_0060dbac);
  }
  return;
}


