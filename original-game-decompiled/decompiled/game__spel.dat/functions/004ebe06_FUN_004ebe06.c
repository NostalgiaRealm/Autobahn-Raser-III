
/* ==== FUN_004ebe06 @ 004ebe06 ==== 
 * signature: undefined __stdcall FUN_004ebe06(void)
 * body: 004ebe06-004ebf1d
 */

void FUN_004ebe06(void)

{
  uint uVar1;
  int iVar2;
  uint local_8;
  uint local_4;
  
  local_4 = DAT_00609868;
  local_8 = DAT_00609868;
  if (DAT_0060ddc0 == 1) {
    DAT_007a60c4 = LoadCursorA((HINSTANCE)0x0,&DAT_00007f00);
    if (DAT_007a60c4 == (HCURSOR)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d_____init_mouse__Unable_to_l_0060de98);
    }
  }
  else if (DAT_0060ddc0 == 2) {
    if (DAT_0060ddb8 == -1) {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d_____init_mouse__No_mouse_a_0060ded8);
    }
    DAT_007a60c8 = (int *)FUN_004da520(0x40,0x40);
    uVar1 = DAT_00609868;
    if (DAT_0079b77c != 0) {
      if (DAT_0079b77c == 4) {
        uVar1 = FUN_004e11a0(DAT_0079b6a0,0x18);
      }
      else {
        uVar1 = FUN_004e11a0(DAT_00609868,8);
      }
    }
    local_8 = uVar1;
    local_4 = uVar1;
    iVar2 = (**(code **)(*DAT_007a60c8 + 0x74))(DAT_007a60c8,8,&local_8);
    if (iVar2 != 0) {
      FUN_004d9c50(iVar2);
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____failed_to_set_color_key_0060a470);
    }
  }
  DAT_007a60a4 = 1;
  return;
}


