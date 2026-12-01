
/* ==== FUN_1000_0b41 @ 1000:0b41 ==== 
 * signature: undefined2 __cdecl16near FUN_1000_0b41(void)
 * body: 1000:0b41-1000:0baf
 */

/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Removing unreachable block (ram,0x10000b66) */

undefined2 __cdecl16near FUN_1000_0b41(void)

{
  code *pcVar1;
  uint uVar2;
  undefined2 uVar3;
  int in_DX;
  undefined2 in_BX;
  int unaff_BP;
  int unaff_DI;
  undefined2 unaff_SS;
  undefined1 uVar4;
  uint in_stack_0000fff4;
  
  if (unaff_DI != in_DX) {
    uVar4 = *(uint *)(unaff_BP + 4) < *(uint *)(unaff_BP + -10);
    if ((bool)uVar4) {
      uVar4 = 0;
      pcVar1 = (code *)swi(0x21);
      uVar2 = (*pcVar1)(0x1008);
    }
    else {
      in_stack_0000fff4 = 0xb59;
      uVar2 = FUN_1000_15ff();
    }
    if (((bool)uVar4) ||
       (*(int *)(unaff_BP + -2) = *(int *)(unaff_BP + -2) + uVar2, uVar2 < in_stack_0000fff4)) {
      uVar3 = FUN_1000_0633();
      return uVar3;
    }
  }
  return in_BX;
}


