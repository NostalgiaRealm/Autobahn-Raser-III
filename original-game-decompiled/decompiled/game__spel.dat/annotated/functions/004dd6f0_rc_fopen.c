
/* ==== rc_fopen @ 004dd6f0 ==== 
 * signature: int * __cdecl rc_fopen(LPCSTR param_1)
 * body: 004dd6f0-004dd853
 * note: ANALYST: Opens a file, inside the resource archive when listed there. [confidence: confirmed] [evidence: Fileio.cpp strings; string re-checked in Autobahn strings.csv references 2026-12-01; carried over from A2 Racer 4 0x004c62c0 by function start, exact]
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* ANALYST: Opens a file, inside the resource archive when listed there. [confidence: confirmed]
   [evidence: Fileio.cpp strings; string re-checked in Autobahn strings.csv references 2026-12-01;
   carried over from A2 Racer 4 0x004c62c0 by function start, exact] */

int * __cdecl rc_fopen(LPCSTR param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  if ((DAT_0079b6c4 == 0) || (DAT_0079b6c8 == 1)) {
    piVar2 = (int *)FUN_005a8084(param_1,&DAT_0060ab7c);
    if (piVar2 == (int *)0x0) {
      FUN_004d9360((byte *)s__s__d____file_open_failed___s__0060ad74);
      return (int *)0x0;
    }
  }
  else {
    iVar3 = 0;
    if (0 < _DAT_0079b6b8) {
      iVar4 = 0;
      do {
        iVar1 = __strcmpi((char *)(iVar4 + DAT_0079b6bc),param_1);
        if (iVar1 == 0) {
          DAT_0079b6c0 = *(int *)(DAT_0079b6bc + 0x14 + iVar3 * 0x1c);
          DAT_0079b6ac = *(int *)(DAT_0079b6bc + iVar3 * 0x1c + 0x18) + DAT_0079b6c0;
          break;
        }
        iVar3 = iVar3 + 1;
        iVar4 = iVar4 + 0x1c;
      } while (iVar3 < _DAT_0079b6b8);
    }
    if (iVar3 != DAT_0079b6b8) {
      FUN_005a98eb(DAT_0079b6b4,DAT_0079b6c0,0);
      FUN_005ba611((int)DAT_0079b6b4);
      FUN_004d9360((byte *)s__s__d____file_open_succeeded___s_0060ad3c);
      return DAT_0079b6b4;
    }
    piVar2 = (int *)FUN_005a8084(param_1,&DAT_0060ab7c);
    if (piVar2 == (int *)0x0) {
      FUN_004d9360((byte *)s__s__d____file_open_failed___s__0060ad74);
      return (int *)0x0;
    }
  }
  FUN_004d9360((byte *)s__s__d____file_open_succeeded___s_0060ad14);
  return piVar2;
}


