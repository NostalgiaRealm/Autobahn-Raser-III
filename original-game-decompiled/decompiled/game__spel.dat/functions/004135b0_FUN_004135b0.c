
/* ==== FUN_004135b0 @ 004135b0 ==== 
 * signature: int __cdecl FUN_004135b0(int param_1)
 * body: 004135b0-004135eb
 */

int __cdecl FUN_004135b0(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  
  iVar2 = 0;
  if (DAT_00629798 != param_1) {
    puVar3 = &DAT_00629798;
    do {
      if (DAT_0062d860 <= iVar2) break;
      piVar1 = puVar3 + 0xa5;
      puVar3 = puVar3 + 0xa5;
      iVar2 = iVar2 + 1;
    } while (*piVar1 != param_1);
  }
  if (iVar2 == DAT_0062d860) {
    iVar2 = -1;
  }
  return iVar2;
}


