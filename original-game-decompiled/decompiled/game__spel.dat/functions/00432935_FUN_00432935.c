
/* ==== FUN_00432935 @ 00432935 ==== 
 * signature: undefined __fastcall FUN_00432935(int param_1, char * param_2, byte * param_3)
 * body: 00432935-00432937
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x00432a27) overlaps instruction at (ram,0x00432a26)
    */

void __fastcall FUN_00432935(int param_1,char *param_2,byte *param_3)

{
  char in_AL;
  int iVar1;
  char *unaff_EBX;
  int unaff_EBP;
  int unaff_retaddr;
  
  *unaff_EBX = *unaff_EBX - in_AL;
  if ((POPCOUNT(*unaff_EBX) & 1U) == 0) {
    *(char *)(unaff_EBP + -0x21ffbcd8) =
         *(char *)(unaff_EBP + -0x21ffbcd8) + (char)((uint)param_1 >> 8);
    unaff_EBX[1] = unaff_EBX[1] - in_AL;
    iVar1 = in(0x28);
    *(char *)(iVar1 + -0x176f6f70) = *(char *)(iVar1 + -0x176f6f70) + (char)param_2;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (param_1 + -1 == 0 || *unaff_EBX != '\0') {
    param_2[0x28] = param_2[0x28] + (char)((uint)(param_1 + -1) >> 8);
    FUN_004dc330(0,0x14,unaff_retaddr,param_3);
    FUN_004dc330(0,0x14,0x3c,(byte *)s___Magic_Formula_II_Parameter_B_005ee218);
    FUN_004dc330(0,0x14,0x50,(byte *)s___Magic_Formula_II_Parameter_C_005ee238);
    FUN_004dc330(0,0x14,100,(byte *)s___Friction_factor_005ee258);
    FUN_004dc330(0,0x14,0x8c,(byte *)s_Escape_to_leave_menu_005ee26c);
    return;
  }
  *param_2 = *param_2 + (char)((uint)(param_1 + -2) >> 8);
  FUN_004dc330(0,0,unaff_retaddr,param_3);
  FUN_004dc330(0,0x14,0x28,(byte *)s___Magic_Formula_II_Parameter_A_005ee294);
  FUN_004dc330(0,0x14,0x3c,(byte *)s___Magic_Formula_II_Parameter_B_005ee2b4);
  FUN_004dc330(0,0x14,0x50,(byte *)s___Magic_Formula_II_Parameter_C_005ee2d4);
  FUN_004dc330(0,0x14,100,(byte *)s___Friction_factor_005ee2f4);
  FUN_004dc330(0,0x14,0x8c,(byte *)s_Escape_to_leave_menu_005ee308);
  return;
}


