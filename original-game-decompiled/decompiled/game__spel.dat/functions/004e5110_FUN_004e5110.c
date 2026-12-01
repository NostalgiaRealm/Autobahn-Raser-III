
/* ==== FUN_004e5110 @ 004e5110 ==== 
 * signature: undefined4 __cdecl FUN_004e5110(LPCSTR param_1, int param_2)
 * body: 004e5110-004e5173;004e5177-004e51e4
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004e5174-004e5176
 */

undefined4 __cdecl FUN_004e5110(LPCSTR param_1,int param_2)

{
  FILE *pFVar1;
  int iVar2;
  undefined1 *puVar3;
  char local_300;
  undefined1 auStack_2ff [767];
  
  pFVar1 = (FILE *)FUN_004dd6f0(param_1);
  if (pFVar1 == (FILE *)0x0) {
    return 1000;
  }
  FUN_004dd500((int *)pFVar1,-0x300,2);
  FUN_005a8215(&local_300,0x300,1,(int *)pFVar1);
  if ((pFVar1->_flag & 0x20) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____error_reading_0060c584);
  }
  iVar2 = 0;
  puVar3 = auStack_2ff;
  do {
    *(undefined1 *)(iVar2 + DAT_0079b7a0) = puVar3[-1];
    *(undefined1 *)(iVar2 + 1 + DAT_0079b7a0) = *puVar3;
    *(undefined1 *)(iVar2 + 2 + DAT_0079b7a0) = puVar3[1];
    iVar2 = iVar2 + 4;
    puVar3 = puVar3 + 3;
  } while (iVar2 < 0x400);
  if (param_2 != 0) {
    FUN_004e36f0(DAT_0079b7a0,0,0x100);
  }
  FUN_004dd860(pFVar1);
  return 0;
}


