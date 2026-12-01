
/* ==== FUN_1000_0764 @ 1000:0764 ==== 
 * signature: undefined __stdcall16near FUN_1000_0764(void)
 * body: 1000:0764-1000:078e
 */

/* WARNING: Removing unreachable block (ram,0x10000781) */

void FUN_1000_0764(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  FUN_1000_0e0c();
  return;
}


