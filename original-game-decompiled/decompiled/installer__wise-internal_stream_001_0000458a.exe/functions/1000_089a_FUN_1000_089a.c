
/* ==== FUN_1000_089a @ 1000:089a ==== 
 * signature: undefined __stdcall16near FUN_1000_089a(void)
 * body: 1000:089a-1000:08ce
 */

/* WARNING: Removing unreachable block (ram,0x100008c3) */

void FUN_1000_089a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  FUN_1000_0e19();
  return;
}


