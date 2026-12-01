
/* ==== FUN_004eb400 @ 004eb400 ==== 
 * signature: undefined __stdcall FUN_004eb400(void)
 * body: 004eb400-004eb441
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004eb400(void)

{
  MMRESULT MVar1;
  tagJOYCAPSA tStack_194;
  
  _DAT_007a5f50 = 0x34;
  _DAT_007a5f54 = 0x83;
  MVar1 = joyGetPosEx(0,(LPJOYINFOEX)&DAT_007a5f50);
  switch(MVar1) {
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
  MVar1 = joyGetDevCapsA(0,&tStack_194,0x194);
  if (MVar1 == 0) {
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
  MVar1 = joyGetPosEx(1,(LPJOYINFOEX)&DAT_007a5f50);
  switch(MVar1) {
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
  MVar1 = joyGetDevCapsA(1,&tStack_194,0x194);
  if (MVar1 == 0) {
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


