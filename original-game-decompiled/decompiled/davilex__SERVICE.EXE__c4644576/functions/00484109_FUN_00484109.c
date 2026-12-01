
/* ==== FUN_00484109 @ 00484109 ==== 
 * signature: int __register FUN_00484109(void)
 * body: 00484109-00484188
 */

int FUN_00484109(void)

{
  FARPROC pFVar1;
  int iVar2;
  short *psVar3;
  undefined4 *puVar4;
  
  pFVar1 = GetProcAddress(DAT_00522494,s_DbiExit_00522566);
  if (pFVar1 == (FARPROC)0x0) {
    iVar2 = 0x274f;
  }
  else {
    iVar2 = (*pFVar1)();
    if ((short)iVar2 == 0) {
      if (DAT_00522498 != 0) {
        psVar3 = (short *)FUN_00483c2b();
        if (psVar3 != (short *)0x0) {
          *psVar3 = *psVar3 + -1;
        }
        if (DAT_00522498 == 0) {
          puVar4 = (undefined4 *)FUN_00483c2b();
          FreeLibrary(DAT_00522494);
          if (puVar4 != (undefined4 *)0x0) {
            *puVar4 = 0;
          }
          FUN_00483c35();
        }
        FUN_00483c35();
      }
      iVar2 = 0;
    }
  }
  return iVar2;
}


