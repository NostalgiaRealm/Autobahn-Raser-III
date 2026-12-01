
/* ==== FUN_1000_108c @ 1000:108c ==== 
 * signature: long __stdcall16near FUN_1000_108c(void)
 * body: 1000:108c-1000:1098
 */

long FUN_1000_108c(void)

{
  code *pcVar1;
  long lVar2;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  lVar2 = FUN_1000_062a();
  return lVar2;
}


