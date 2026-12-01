
/* ==== FUN_1000_092c @ 1000:092c ==== 
 * signature: undefined __stdcall16near FUN_1000_092c(void)
 * body: 1000:092c-1000:0956
 */

/* WARNING: Removing unreachable block (ram,0x1000094b) */

void FUN_1000_092c(void)

{
  code *pcVar1;
  int unaff_BP;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)(unaff_BP + 1);
  FUN_1000_0e19();
  return;
}


