
/* ==== FUN_1000_0644 @ 1000:0644 ==== 
 * signature: undefined __stdcall16near FUN_1000_0644(void)
 * body: 1000:0644-1000:067b
 */

/* WARNING: Removing unreachable block (ram,0x1000065e) */

void FUN_1000_0644(void)

{
  code *pcVar1;
  int unaff_BP;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)(0x1018,unaff_BP + 1);
  FUN_1000_0e0c();
  return;
}


