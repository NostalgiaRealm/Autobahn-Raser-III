
/* ==== FUN_1000_0bc1 @ 1000:0bc1 ==== 
 * signature: undefined __stdcall16near FUN_1000_0bc1(void)
 * body: 1000:0bc1-1000:0c13
 */

/* WARNING: Removing unreachable block (ram,0x10000be6) */

void FUN_1000_0bc1(void)

{
  code *pcVar1;
  uint in_BX;
  int unaff_BP;
  undefined2 unaff_SS;
  
  if (*(int *)(unaff_BP + 10) == 0) {
    FUN_1000_0633();
    return;
  }
  if (in_BX < *(uint *)(unaff_BP + -10)) {
    pcVar1 = (code *)swi(0x21);
    (*pcVar1)();
  }
  else {
    FUN_1000_15ff();
  }
  FUN_1000_0633();
  return;
}


