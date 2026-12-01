
/* ==== FUN_1000_07b6 @ 1000:07b6 ==== 
 * signature: undefined __stdcall16near FUN_1000_07b6(void)
 * body: 1000:07b6-1000:07d9
 */

/* WARNING: Removing unreachable block (ram,0x100007ce) */

void FUN_1000_07b6(void)

{
  code *pcVar1;
  int unaff_BP;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)(unaff_BP + 1);
  FUN_1000_0e19();
  return;
}


