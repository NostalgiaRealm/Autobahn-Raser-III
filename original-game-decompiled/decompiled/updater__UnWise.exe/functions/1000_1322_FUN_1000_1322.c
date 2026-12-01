
/* ==== FUN_1000_1322 @ 1000:1322 ==== 
 * signature: long __stdcall16near FUN_1000_1322(void)
 * body: 1000:1322-1000:1345
 */

/* WARNING: Removing unreachable block (ram,0x10001338) */

long FUN_1000_1322(void)

{
  code *pcVar1;
  long lVar2;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  lVar2 = FUN_1000_061e();
  return lVar2;
}


