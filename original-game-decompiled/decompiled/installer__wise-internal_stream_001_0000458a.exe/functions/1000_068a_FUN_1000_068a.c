
/* ==== FUN_1000_068a @ 1000:068a ==== 
 * signature: undefined __stdcall16near FUN_1000_068a(void)
 * body: 1000:068a-1000:06af
 */

/* WARNING: Removing unreachable block (ram,0x100006a3) */

void FUN_1000_068a(void)

{
  code *pcVar1;
  int unaff_BP;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)(0x1018,unaff_BP + 1);
  FUN_1000_0e0c();
  return;
}


