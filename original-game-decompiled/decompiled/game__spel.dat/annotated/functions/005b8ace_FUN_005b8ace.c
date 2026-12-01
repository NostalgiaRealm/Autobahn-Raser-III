
/* ==== FUN_005b8ace @ 005b8ace ==== 
 * signature: undefined4 * __cdecl FUN_005b8ace(int param_1)
 * body: 005b8ace-005b8b12
 */

undefined4 * __cdecl FUN_005b8ace(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar2 = &DAT_006237f0;
  if (DAT_006237f4 != param_1) {
    puVar3 = puVar2;
    do {
      puVar2 = puVar3 + 3;
      if (&DAT_006237f0 + DAT_00623870 * 3 <= puVar2) break;
      piVar1 = puVar3 + 4;
      puVar3 = puVar2;
    } while (*piVar1 != param_1);
  }
  if ((&DAT_006237f0 + DAT_00623870 * 3 <= puVar2) || (puVar2[1] != param_1)) {
    puVar2 = (undefined4 *)0x0;
  }
  return puVar2;
}


