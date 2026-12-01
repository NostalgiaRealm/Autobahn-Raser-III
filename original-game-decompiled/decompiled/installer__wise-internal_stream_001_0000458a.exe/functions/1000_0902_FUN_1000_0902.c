
/* ==== FUN_1000_0902 @ 1000:0902 ==== 
 * signature: undefined __stdcall16near FUN_1000_0902(void)
 * body: 1000:0902-1000:092b
 */

/* WARNING: Removing unreachable block (ram,0x1000091f) */

void FUN_1000_0902(void)

{
  code *pcVar1;
  int unaff_BP;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)(0x1018,unaff_BP + 1);
  FUN_1000_0e19();
  return;
}


