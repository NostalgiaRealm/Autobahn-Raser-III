
/* ==== FUN_004797ed @ 004797ed ==== 
 * signature: int __register FUN_004797ed(void)
 * body: 004797ed-0047986c
 */

int FUN_004797ed(void)

{
  FARPROC pFVar1;
  int iVar2;
  short *psVar3;
  undefined4 *puVar4;
  
  pFVar1 = GetProcAddress(DAT_0050935c,s_DbiExit_0050942e);
  if (pFVar1 == (FARPROC)0x0) {
    iVar2 = 0x274f;
  }
  else {
    iVar2 = (*pFVar1)();
    if ((short)iVar2 == 0) {
      if (DAT_00509360 != 0) {
        psVar3 = (short *)FUN_0047930f();
        if (psVar3 != (short *)0x0) {
          *psVar3 = *psVar3 + -1;
        }
        if (DAT_00509360 == 0) {
          puVar4 = (undefined4 *)FUN_0047930f();
          FreeLibrary(DAT_0050935c);
          if (puVar4 != (undefined4 *)0x0) {
            *puVar4 = 0;
          }
          FUN_00479319();
        }
        FUN_00479319();
      }
      iVar2 = 0;
    }
  }
  return iVar2;
}


