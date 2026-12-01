
/* ==== FUN_004dd900 @ 004dd900 ==== 
 * signature: undefined4 __cdecl FUN_004dd900(LPCSTR param_1)
 * body: 004dd900-004dd98a
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_004dd900(LPCSTR param_1)

{
  int iVar1;
  FILE *pFVar2;
  int iVar3;
  int iVar4;
  
  if ((DAT_0079b6c4 == 0) || (DAT_0079b6c8 == 1)) {
    pFVar2 = (FILE *)FUN_005a8084(param_1,&DAT_0060ab7c);
    if (pFVar2 == (FILE *)0x0) {
      return 0;
    }
  }
  else {
    iVar4 = 0;
    if (0 < _DAT_0079b6b8) {
      iVar3 = 0;
      do {
        iVar1 = __strcmpi((char *)(iVar3 + DAT_0079b6bc),param_1);
        if (iVar1 == 0) {
          return 1;
        }
        iVar4 = iVar4 + 1;
        iVar3 = iVar3 + 0x1c;
      } while (iVar4 < _DAT_0079b6b8);
    }
    pFVar2 = (FILE *)FUN_005a8084(param_1,&DAT_0060ab7c);
    if (pFVar2 == (FILE *)0x0) {
      return 0;
    }
  }
  FUN_005a7fdc(pFVar2);
  return 1;
}


