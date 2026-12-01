
/* ==== FUN_1000_07ec @ 1000:07ec ==== 
 * signature: undefined __stdcall16near FUN_1000_07ec(void)
 * body: 1000:07ec-1000:0865
 */

/* WARNING: Removing unreachable block (ram,0x10000839) */
/* WARNING: Removing unreachable block (ram,0x10000807) */
/* WARNING: Removing unreachable block (ram,0x1000081b) */
/* WARNING: Removing unreachable block (ram,0x10000856) */

void FUN_1000_07ec(void)

{
  code *pcVar1;
  undefined2 uVar2;
  int unaff_BP;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)(0x1018,unaff_BP + 1);
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  pcVar1 = (code *)swi(0x21);
  uVar2 = (*pcVar1)();
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)(uVar2);
  FUN_1000_0e19();
  return;
}


