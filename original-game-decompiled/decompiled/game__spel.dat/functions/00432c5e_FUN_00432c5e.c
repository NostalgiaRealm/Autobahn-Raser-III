
/* ==== FUN_00432c5e @ 00432c5e ==== 
 * signature: undefined __fastcall FUN_00432c5e(undefined4 param_1)
 * body: 00432c5e-00432c5f
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x00432c65) overlaps instruction at (ram,0x00432c63)
    */

void __fastcall FUN_00432c5e(undefined4 param_1)

{
  char in_AL;
  char cVar1;
  int unaff_EBX;
  bool in_CF;
  bool in_ZF;
  undefined4 uStack0000001c;
  
  if (!in_CF && !in_ZF) {
    FUN_004dc330(0,200,0x28,&DAT_005ee49c);
    FUN_004dc330(0,0x14,0x3c,(byte *)s___Upgrade_gearbox_005ee4a4);
    uStack0000001c = DAT_00756900;
    FUN_004dc330(0,200,0x3c,&DAT_005ee4b8);
    FUN_004dc330(0,0x14,0x50,(byte *)s___Tires_005ee4c0);
    FUN_004dc330(0,200,0x50,&DAT_005ee4c8);
    FUN_004dc330(0,0x14,100,(byte *)s___Player_car_005ee4d0);
    uStack0000001c = DAT_0075680c;
    FUN_004dc330(0,200,100,&DAT_005ee4e0);
    FUN_004dc330(0,0x14,0x78,(byte *)s___Copy_current_to_car_F12____005ee4e4);
    FUN_004dc330(0,200,0x78,&DAT_005ee504);
    FUN_004dc330(0,0,0xa0,(byte *)s_Escape_to_leave_menu_005ee508);
    return;
  }
  cVar1 = (char)((uint)param_1 >> 8);
  *(char *)(unaff_EBX + -0x22ffbcd4) = *(char *)(unaff_EBX + -0x22ffbcd4) + cVar1;
  if ((POPCOUNT((in_AL - (char)*(undefined4 *)(unaff_EBX + 1)) + -0x43 + cVar1) & 1U) == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


