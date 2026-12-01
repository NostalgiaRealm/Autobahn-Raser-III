
/* ==== FUN_004323e2 @ 004323e2 ==== 
 * signature: undefined __fastcall FUN_004323e2(int param_1, byte param_2)
 * body: 004323e2-004323e3
 */

void __fastcall FUN_004323e2(int param_1,byte param_2)

{
  byte *unaff_EBX;
  int unaff_ESI;
  char *pcVar1;
  
  unaff_EBX[0x44] = unaff_EBX[0x44] + (param_2 & *unaff_EBX & *unaff_EBX);
  *(char *)(unaff_ESI + 0x23) = *(char *)(unaff_ESI + 0x23) + (char)((uint)param_1 >> 8);
  *(char *)(param_1 + -0x6fffbcdd) = *(char *)(param_1 + -0x6fffbcdd) + (char)unaff_EBX + '\x02';
  FUN_00431ef0();
  if (DAT_00756900 == 0) {
    pcVar1 = s_Transmission_menu_for_default_ge_005edfb8;
  }
  else {
    pcVar1 = s_Transmission_menu_for_upgraded_g_005edf90;
  }
  FUN_004dc330(0,0,0,(byte *)pcVar1);
  FUN_004dc330(0,0x14,0x28,(byte *)s___Gear_1___f_005edfe0);
  FUN_004dc330(0,0x14,0x3c,(byte *)s___Gear_2___f_005edff0);
  FUN_004dc330(0,0x14,0x50,(byte *)s___Gear_3___f_005ee000);
  FUN_004dc330(0,0x14,100,(byte *)s___Gear_4___f_005ee010);
  FUN_004dc330(0,0x14,0x78,(byte *)s___Gear_5___f_005ee020);
  FUN_004dc330(0,0x14,0x8c,(byte *)s___Gear_6___f_005ee030);
  FUN_004dc330(0,0,0x28,&DAT_005ee040);
  FUN_004dc330(0,0,0xb4,(byte *)s_Escape_to_leave_menu_005ee044);
  return;
}


