
/* ==== FUN_004eb1a6 @ 004eb1a6 ==== 
 * signature: char __stdcall FUN_004eb1a6(void)
 * body: 004eb1a6-004eb1ef
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char FUN_004eb1a6(void)

{
  MMRESULT MVar1;
  char local_4;
  
  _DAT_007a5f50 = 0x34;
  _DAT_007a5f54 = 0x83;
  MVar1 = joyGetPosEx(0,(LPJOYINFOEX)&DAT_007a5f50);
  switch(MVar1) {
  case 0:
    DAT_007a5fe4 = 1;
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
  MVar1 = joyGetPosEx(1,(LPJOYINFOEX)&DAT_007a5f50);
  switch(MVar1) {
  case 0:
    DAT_007a6040 = 1;
    break;
  case 2:
  case 6:
  case 0xa6:
  case 0xa7:
    DAT_007a6040 = 0;
    break;
  case 0xb:
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)(s__Joystick_invalid_params_0060db8f + 1));
  }
  local_4 = DAT_007a5fe4 != 0;
  if (DAT_007a6040 != 0) {
    local_4 = local_4 + '\x02';
  }
  return local_4;
}


