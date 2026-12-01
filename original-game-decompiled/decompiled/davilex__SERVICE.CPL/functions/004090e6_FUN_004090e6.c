
/* ==== FUN_004090e6 @ 004090e6 ==== 
 * signature: undefined FUN_004090e6(void)
 * body: 004090e6-00409101
 */

void FUN_004090e6(void)

{
  int unaff_EBP;
  char *unaff_ESI;
  
  while( true ) {
    if ((byte)(*unaff_ESI - 0x3aU) < 0xf6) break;
    *(uint *)(unaff_EBP + -4) = (uint)(byte)(*unaff_ESI - 0x30);
    unaff_ESI = unaff_ESI + 1;
  }
  return;
}


