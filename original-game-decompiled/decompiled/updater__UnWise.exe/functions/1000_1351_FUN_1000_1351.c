
/* ==== FUN_1000_1351 @ 1000:1351 ==== 
 * signature: undefined __stdcall16near FUN_1000_1351(void)
 * body: 1000:1351-1000:13c3
 */

/* WARNING: Removing unreachable block (ram,0x10001397) */
/* WARNING: Removing unreachable block (ram,0x10001365) */
/* WARNING: Removing unreachable block (ram,0x10001379) */
/* WARNING: Removing unreachable block (ram,0x100013b4) */

void FUN_1000_1351(void)

{
  code *pcVar1;
  undefined2 uVar2;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  pcVar1 = (code *)swi(0x21);
  uVar2 = (*pcVar1)();
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)(uVar2);
  FUN_1000_0626();
  return;
}


