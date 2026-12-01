
/* ==== FUN_1000_11b8 @ 1000:11b8 ==== 
 * signature: undefined2 __cdecl16near FUN_1000_11b8(char param_1)
 * body: 1000:11b8-1000:11f2
 */

/* WARNING: Removing unreachable block (ram,0x100011ca) */
/* WARNING: Removing unreachable block (ram,0x100011de) */

undefined2 __cdecl16near FUN_1000_11b8(char param_1)

{
  code *pcVar1;
  char cVar2;
  undefined2 uVar3;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  pcVar1 = (code *)swi(0x21);
  cVar2 = (*pcVar1)();
  uVar3 = 0xffff;
  if ((char)(cVar2 + '\x01') == param_1) {
    uVar3 = 0;
  }
  return uVar3;
}


