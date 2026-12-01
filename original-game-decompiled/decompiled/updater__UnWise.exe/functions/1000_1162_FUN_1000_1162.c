
/* ==== FUN_1000_1162 @ 1000:1162 ==== 
 * signature: long __stdcall16near FUN_1000_1162(undefined4 param_1)
 * body: 1000:1162-1000:119a
 */

/* WARNING: Removing unreachable block (ram,0x10001174) */

long FUN_1000_1162(undefined4 param_1)

{
  char cVar1;
  code *pcVar2;
  char *pcVar3;
  bool bVar4;
  long lVar5;
  undefined4 uVar6;
  
  bVar4 = false;
  pcVar2 = (code *)swi(0x21);
  uVar6 = (*pcVar2)();
  pcVar3 = (char *)((ulong)uVar6 >> 0x10);
  if ((bVar4) && ((int)uVar6 == 0x10)) {
    while( true ) {
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
      if (cVar1 == '\0') break;
      if ((cVar1 == '?') || (cVar1 == '*')) break;
    }
  }
  lVar5 = FUN_1000_061e();
  return lVar5;
}


