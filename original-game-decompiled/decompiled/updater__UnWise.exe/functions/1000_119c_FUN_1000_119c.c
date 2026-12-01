
/* ==== FUN_1000_119c @ 1000:119c ==== 
 * signature: int __cdecl16near FUN_1000_119c(void)
 * body: 1000:119c-1000:11b7
 */

/* WARNING: Removing unreachable block (ram,0x100011aa) */

int __cdecl16near FUN_1000_119c(void)

{
  code *pcVar1;
  byte bVar2;
  
  pcVar1 = (code *)swi(0x21);
  bVar2 = (*pcVar1)();
  return bVar2 + 1;
}


