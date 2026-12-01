
/* ==== FUN_1000_13f0 @ 1000:13f0 ==== 
 * signature: undefined __stdcall16near FUN_1000_13f0(void)
 * body: 1000:13f0-1000:1412
 */

/* WARNING: Removing unreachable block (ram,0x10001406) */

void FUN_1000_13f0(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  FUN_1000_0626();
  return;
}


