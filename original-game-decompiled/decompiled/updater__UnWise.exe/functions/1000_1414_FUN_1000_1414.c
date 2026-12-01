
/* ==== FUN_1000_1414 @ 1000:1414 ==== 
 * signature: undefined __stdcall16near FUN_1000_1414(void)
 * body: 1000:1414-1000:1437
 */

/* WARNING: Removing unreachable block (ram,0x1000142c) */

void FUN_1000_1414(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  FUN_1000_0626();
  return;
}


