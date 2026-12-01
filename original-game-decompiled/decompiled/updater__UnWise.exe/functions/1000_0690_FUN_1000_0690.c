
/* ==== FUN_1000_0690 @ 1000:0690 ==== 
 * signature: long __stdcall16near FUN_1000_0690(uint param_1)
 * body: 1000:0690-1000:06bf
 */

/* WARNING: Removing unreachable block (ram,0x100006ad) */

long FUN_1000_0690(uint param_1)

{
  code *pcVar1;
  bool bVar2;
  long lVar3;
  
  if (param_1 < DAT_1008_00e4) {
    bVar2 = false;
    pcVar1 = (code *)swi(0x21);
    (*pcVar1)();
    if (!bVar2) {
      *(undefined1 *)(param_1 + 0xea) = 0;
    }
  }
  lVar3 = FUN_1000_061e();
  return lVar3;
}


