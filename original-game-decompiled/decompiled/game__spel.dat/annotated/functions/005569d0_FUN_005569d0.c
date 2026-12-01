
/* ==== FUN_005569d0 @ 005569d0 ==== 
 * signature: undefined __cdecl FUN_005569d0(int param_1)
 * body: 005569d0-00556a4a
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_005569d0(int param_1)

{
  int iVar1;
  char cVar2;
  
  iVar1 = DAT_007a6ba0 + 1;
  if (DAT_007a6ba4 < iVar1) {
    DAT_007a6ba4 = iVar1;
  }
  if (*(int *)(param_1 + 0x38) != 0) {
    DAT_007a6ba0 = iVar1;
    FUN_005569d0(*(int *)(param_1 + 0x38));
    cVar2 = DAT_007a6bac != 0;
    FUN_005569d0(*(int *)(param_1 + 0x3c));
    if (DAT_007a6bac != 0) {
      cVar2 = cVar2 + '\x01';
    }
    if (cVar2 == '\x01') {
      _DAT_007a6ba8 = _DAT_007a6ba8 + 1;
    }
    DAT_007a6bac = 0;
    DAT_007a6ba0 = DAT_007a6ba0 + -1;
    return;
  }
  DAT_007a6bac = 1;
  return;
}


