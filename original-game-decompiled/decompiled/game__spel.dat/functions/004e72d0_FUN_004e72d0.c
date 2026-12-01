
/* ==== FUN_004e72d0 @ 004e72d0 ==== 
 * signature: undefined4 __cdecl FUN_004e72d0(int param_1, LPCSTR param_2)
 * body: 004e72d0-004e7301
 */

undefined4 __cdecl FUN_004e72d0(int param_1,LPCSTR param_2)

{
  FILE *pFVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  char local_385;
  int iStack_384;
  char acStack_380 [8];
  short sStack_378;
  short sStack_376;
  short local_374;
  undefined1 uStack_340;
  undefined1 uStack_33f;
  short sStack_33e;
  char cStack_300;
  undefined1 auStack_2ff [767];
  
  local_385 = '\f';
  if (DAT_006096c8 != 8) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____save_pcx_file____s___bi_0060c6ec);
  }
  sStack_33e = (short)DAT_006096c0;
  local_374 = (short)DAT_006096c4;
  sStack_378 = sStack_33e + -1;
  sStack_376 = local_374 + -1;
  builtin_strncpy(acStack_380,"\n\x05\x01\b",5);
  uStack_340 = 0;
  uStack_33f = 1;
  acStack_380[5] = '\0';
  acStack_380[6] = '\0';
  acStack_380[7] = '\0';
  pFVar1 = (FILE *)FUN_005a8084(param_2,&DAT_0060c6e8);
  if (pFVar1 == (FILE *)0x0) {
    return 1000;
  }
  FUN_005a82fd(acStack_380,0x80,1,(int *)pFVar1);
  iVar2 = FUN_004da1b0(param_1);
  if (iVar2 == 0) {
    FUN_005a7fdc(pFVar1);
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____Unable_to_lock_focus_fo_0060c6bc);
  }
  FUN_004e7250((int *)pFVar1,iVar2,DAT_006096c0,DAT_006096c4,iStack_384);
  FUN_004da3c0(param_1,iVar2);
  puVar4 = auStack_2ff;
  iVar2 = 0x100;
  puVar3 = (undefined1 *)(DAT_0079b7a0 + 2);
  do {
    puVar4[-1] = puVar3[-2];
    *puVar4 = puVar3[-1];
    puVar4[1] = *puVar3;
    puVar4 = puVar4 + 3;
    iVar2 = iVar2 + -1;
    puVar3 = puVar3 + 4;
  } while (iVar2 != 0);
  FUN_005a82fd(&local_385,1,1,(int *)pFVar1);
  FUN_005a82fd(&cStack_300,1,0x300,(int *)pFVar1);
  FUN_005a7fdc(pFVar1);
  return 0;
}


