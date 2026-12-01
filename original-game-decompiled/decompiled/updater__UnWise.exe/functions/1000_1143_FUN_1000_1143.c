
/* ==== FUN_1000_1143 @ 1000:1143 ==== 
 * signature: long __stdcall16near FUN_1000_1143(void)
 * body: 1000:1143-1000:1161
 */

/* WARNING: Removing unreachable block (ram,0x10001155) */

long FUN_1000_1143(void)

{
  code *pcVar1;
  long lVar2;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  lVar2 = FUN_1000_061e();
  return lVar2;
}


