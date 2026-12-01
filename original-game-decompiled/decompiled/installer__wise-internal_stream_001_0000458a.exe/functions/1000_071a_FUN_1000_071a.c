
/* ==== FUN_1000_071a @ 1000:071a ==== 
 * signature: undefined2 __cdecl16far FUN_1000_071a(char param_1)
 * body: 1000:071a-1000:0762
 */

/* WARNING: Removing unreachable block (ram,0x10000733) */
/* WARNING: Removing unreachable block (ram,0x10000747) */

undefined2 __cdecl16far FUN_1000_071a(char param_1)

{
  code *pcVar1;
  char cVar2;
  undefined2 uVar3;
  int unaff_BP;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)(unaff_BP + 1);
  pcVar1 = (code *)swi(0x21);
  cVar2 = (*pcVar1)();
  uVar3 = 0xffff;
  if ((char)(cVar2 + '\x01') == param_1) {
    uVar3 = 0;
  }
  return uVar3;
}


