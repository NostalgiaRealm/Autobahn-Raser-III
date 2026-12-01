
/* ==== FUN_1000_110a @ 1000:110a ==== 
 * signature: long __stdcall16near FUN_1000_110a(void)
 * body: 1000:110a-1000:113a
 */

/* WARNING: Removing unreachable block (ram,0x1000111d) */

long FUN_1000_110a(void)

{
  code *pcVar1;
  long lVar2;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  lVar2 = FUN_1000_061e();
  return lVar2;
}


