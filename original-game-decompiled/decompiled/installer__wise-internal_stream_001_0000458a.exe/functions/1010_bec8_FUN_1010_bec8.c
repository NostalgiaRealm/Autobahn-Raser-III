
/* ==== FUN_1010_bec8 @ 1010:bec8 ==== 
 * signature: undefined FUN_1010_bec8(void)
 * body: 1010:bec8-1010:bed7
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x1010bedf) */

void FUN_1010_bec8(void)

{
  char in_CH;
  int unaff_BP;
  int unaff_SI;
  undefined1 *unaff_DI;
  undefined2 unaff_SS;
  
  *(char *)(unaff_BP + unaff_SI) = *(char *)(unaff_BP + unaff_SI) + in_CH;
  *unaff_DI = *unaff_DI;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


