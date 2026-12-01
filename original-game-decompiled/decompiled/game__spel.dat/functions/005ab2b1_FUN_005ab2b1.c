
/* ==== FUN_005ab2b1 @ 005ab2b1 ==== 
 * signature: undefined __thiscall FUN_005ab2b1(char param_1, char param_2)
 * body: 005ab2b1-005ab2b3
 */

/* WARNING: Control flow encountered bad instruction data */

void __thiscall FUN_005ab2b1(char param_1,char param_2)

{
  char *pcVar1;
  byte in_AL;
  int unaff_EBX;
  int unaff_ESI;
  char *unaff_EDI;
  
  pcVar1 = (char *)(unaff_EBX + unaff_ESI * 4);
  *pcVar1 = *pcVar1 + in_AL % 0xb2;
  *unaff_EDI = *unaff_EDI + param_2;
  pcVar1 = (char *)(CONCAT31((int3)((uint)unaff_EBX >> 8),0x5a) + -0x76e371bc);
  *pcVar1 = *pcVar1 + param_1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


