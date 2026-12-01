
/* ==== rd_load_omp @ 004b4350 ==== 
 * signature: undefined __stdcall rd_load_omp(LPCSTR param_1)
 * body: 004b4350-004b4380;004b4384-004b44ce
 * note: ANALYST: Reads the .omp object records. [confidence: confirmed] [evidence: caller passes extension omp; carried over from A2 Racer 4 0x004aead0 by function start, exact]
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004b4381-004b4383
 */

/* ANALYST: Reads the .omp object records. [confidence: confirmed] [evidence: caller passes
   extension omp; carried over from A2 Racer 4 0x004aead0 by function start, exact] */

void rd_load_omp(LPCSTR param_1)

{
  FILE *pFVar1;
  int iVar2;
  char acStack_44 [4];
  char acStack_40 [4];
  int iStack_3c;
  char acStack_38 [4];
  char local_34 [4];
  char local_30 [4];
  char local_2c [4];
  char local_28 [4];
  char local_24 [4];
  byte local_20 [32];
  
  pFVar1 = (FILE *)rc_fopen(param_1);
  if (pFVar1 == (FILE *)0x0) {
                    /* WARNING: Subroutine does not return */
    Fatal((byte *)s__s__d____File_open_failed_for_fi_006055cc);
  }
  FUN_005a8215((char *)&param_1,4,1,(int *)pFVar1);
  iVar2 = 0;
  if (0 < (int)param_1) {
    do {
      FUN_005a8215(acStack_44,4,1,(int *)pFVar1);
      FUN_005a8215((char *)&iStack_3c,4,1,(int *)pFVar1);
      FUN_005a8215(acStack_38,4,1,(int *)pFVar1);
      FUN_005a8215(local_34,4,1,(int *)pFVar1);
      FUN_005a8215(local_30,4,1,(int *)pFVar1);
      FUN_005a8215(local_2c,4,1,(int *)pFVar1);
      FUN_005a8215(local_28,4,1,(int *)pFVar1);
      FUN_005a8215(local_24,4,1,(int *)pFVar1);
      FUN_005a8215((char *)local_20,1,0x20,(int *)pFVar1);
      FUN_005a8215(acStack_40,4,1,(int *)pFVar1);
      FUN_00453bc0(iStack_3c,local_20);
      FUN_004d9360((byte *)s_Currently_loaded_objects___d_of___00605ba4);
      iVar2 = iVar2 + 1;
    } while (iVar2 < (int)param_1);
  }
  FUN_004dd860(pFVar1);
  return;
}


