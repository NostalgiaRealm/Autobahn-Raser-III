
/* ==== FUN_1000_106c @ 1000:106c ==== 
 * signature: long __stdcall16near FUN_1000_106c(void)
 * body: 1000:106c-1000:108a
 */

long FUN_1000_106c(void)

{
  code *pcVar1;
  long lVar2;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  lVar2 = FUN_1000_062a();
  return lVar2;
}


