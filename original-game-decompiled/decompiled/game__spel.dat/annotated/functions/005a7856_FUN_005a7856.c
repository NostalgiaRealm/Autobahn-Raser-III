
/* ==== FUN_005a7856 @ 005a7856 ==== 
 * signature: undefined __fastcall FUN_005a7856(undefined4 param_1, char param_2)
 * body: 005a7856-005a7857
 */

/* WARNING: Control flow encountered bad instruction data */

void __fastcall FUN_005a7856(undefined4 param_1,char param_2)

{
  char *pcVar1;
  int in_EAX;
  byte unaff_BL;
  char unaff_BH;
  int unaff_ESI;
  int unaff_EDI;
  bool in_SF;
  
  if (!in_SF) {
    pcVar1 = (char *)(in_EAX + 0x5a + unaff_EDI * 2);
    *pcVar1 = *pcVar1 + unaff_BH;
    *(char *)(in_EAX + -0x74ffa588) = *(char *)(in_EAX + -0x74ffa588) + param_2;
    *(byte *)(unaff_ESI + 0x5f) = *(byte *)(unaff_ESI + 0x5f) | unaff_BL;
    return;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


