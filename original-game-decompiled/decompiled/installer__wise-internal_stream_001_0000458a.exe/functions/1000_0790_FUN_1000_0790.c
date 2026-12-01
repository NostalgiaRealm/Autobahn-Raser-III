
/* ==== FUN_1000_0790 @ 1000:0790 ==== 
 * signature: undefined __stdcall16near FUN_1000_0790(void)
 * body: 1000:0790-1000:07b5
 */

/* WARNING: Removing unreachable block (ram,0x100007a9) */

void FUN_1000_0790(void)

{
  code *pcVar1;
  int unaff_BP;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)(0x1018,unaff_BP + 1);
  FUN_1000_0e0c();
  return;
}


