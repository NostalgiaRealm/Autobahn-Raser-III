
/* ==== FUN_1000_08d0 @ 1000:08d0 ==== 
 * signature: undefined __stdcall16near FUN_1000_08d0(void)
 * body: 1000:08d0-1000:0900
 */

/* WARNING: Removing unreachable block (ram,0x100008ec) */

void FUN_1000_08d0(void)

{
  code *pcVar1;
  undefined2 uVar2;
  int unaff_BP;
  bool bVar3;
  undefined2 *in_stack_0000000a;
  
  bVar3 = false;
  pcVar1 = (code *)swi(0x21);
  uVar2 = (*pcVar1)(0x1018,unaff_BP + 1);
  if (!bVar3) {
    *in_stack_0000000a = uVar2;
  }
  FUN_1000_0e19();
  return;
}


