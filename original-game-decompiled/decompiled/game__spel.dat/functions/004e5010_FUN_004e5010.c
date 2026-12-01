
/* ==== FUN_004e5010 @ 004e5010 ==== 
 * signature: undefined4 __cdecl FUN_004e5010(int * param_1)
 * body: 004e5010-004e50a8
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_004e5010(int *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  DAT_0060c578 = 0;
  iVar1 = param_1[1];
  for (piVar3 = param_1; (iVar1 != -1 && (*piVar3 != -1)); piVar3 = piVar3 + 3) {
    iVar1 = piVar3[4];
    DAT_0060c578 = DAT_0060c578 + 1;
  }
  iVar1 = FUN_004e50b0(DAT_0060c578);
  if (iVar1 != 0) {
    return 2000;
  }
  iVar1 = 0;
  if (0 < DAT_0060c578) {
    iVar2 = 0;
    piVar3 = param_1 + 2;
    do {
      iVar1 = iVar1 + 1;
      *(int *)(iVar2 + DAT_0079b7cc) = piVar3[-2];
      *(int *)(iVar2 + 4 + DAT_0079b7cc) = piVar3[-1];
      *(int *)(iVar2 + 8 + DAT_0079b7cc) = *piVar3;
      iVar2 = iVar2 + 0xc;
      piVar3 = piVar3 + 3;
    } while (iVar1 < DAT_0060c578);
  }
  _DAT_0079b7d0 = 1;
  return 0;
}


