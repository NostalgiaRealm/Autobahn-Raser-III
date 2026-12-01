
/* ==== FUN_1010_5edc @ 1010:5edc ==== 
 * signature: bool __cdecl16far FUN_1010_5edc(void)
 * body: 1010:5edc-1010:5f07
 */

bool __cdecl16far FUN_1010_5edc(void)

{
  code *pcVar1;
  undefined1 in_CF;
  
  pcVar1 = (code *)swi(0x31);
  (*pcVar1)();
  return !(bool)in_CF;
}


