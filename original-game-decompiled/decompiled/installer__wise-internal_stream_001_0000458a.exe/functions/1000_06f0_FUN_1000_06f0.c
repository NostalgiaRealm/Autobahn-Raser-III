
/* ==== FUN_1000_06f0 @ 1000:06f0 ==== 
 * signature: int __cdecl16far FUN_1000_06f0(void)
 * body: 1000:06f0-1000:0719
 */

/* WARNING: Removing unreachable block (ram,0x10000705) */

int __cdecl16far FUN_1000_06f0(void)

{
  code *pcVar1;
  byte bVar2;
  int unaff_BP;
  
  pcVar1 = (code *)swi(0x21);
  bVar2 = (*pcVar1)(unaff_BP + 1);
  return bVar2 + 1;
}


