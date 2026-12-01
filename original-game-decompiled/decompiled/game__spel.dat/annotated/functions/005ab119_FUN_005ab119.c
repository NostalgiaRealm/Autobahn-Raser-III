
/* ==== FUN_005ab119 @ 005ab119 ==== 
 * signature: undefined __fastcall FUN_005ab119(int param_1)
 * body: 005ab119-005ab11b
 */

/* WARNING: Control flow encountered bad instruction data */

void __fastcall FUN_005ab119(int param_1)

{
  char *pcVar1;
  code *pcVar2;
  char in_AL;
  char in_AH;
  int unaff_EBX;
  int unaff_ESI;
  bool in_ZF;
  char in_SF;
  char in_OF;
  char unaff_retaddr;
  
  if (in_ZF || in_OF != in_SF) {
    pcVar1 = (char *)(param_1 + 0x5a + unaff_ESI * 4);
    *pcVar1 = *pcVar1 + (char)((uint)param_1 >> 8);
    pcVar1 = (char *)(param_1 + 0x5a + unaff_ESI * 4);
    *pcVar1 = *pcVar1 + in_AH;
    pcVar1 = (char *)(param_1 + 0x5a + unaff_ESI * 4);
    *pcVar1 = *pcVar1 + (char)unaff_EBX;
    pcVar1 = (char *)(param_1 + 0x5a + unaff_ESI * 4);
    *pcVar1 = *pcVar1 + unaff_retaddr;
    pcVar1 = (char *)(param_1 + 0x5a + unaff_ESI * 4);
    *pcVar1 = *pcVar1 + (char)param_1;
    pcVar1 = (char *)(param_1 + 0x5a + unaff_ESI * 4);
    *pcVar1 = *pcVar1 + in_AL;
    pcVar1 = (char *)(param_1 + unaff_ESI * 4);
    *pcVar1 = *pcVar1 + (char)((uint)unaff_EBX >> 8);
    *(char *)(unaff_EBX + -0x761b71bc) = *(char *)(unaff_EBX + -0x761b71bc) + (char)param_1;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}


