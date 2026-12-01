
/* ==== FUN_005611ae @ 005611ae ==== 
 * signature: undefined __stdcall FUN_005611ae(int param_1)
 * body: 005611ae-005611af
 */

void FUN_005611ae(int param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = 0;
  piVar1 = &DAT_007a6cb8;
  while( true ) {
    if (*piVar1 == param_1) {
      return;
    }
    if (*piVar1 == 0) break;
    piVar1 = piVar1 + 1;
    iVar2 = iVar2 + 1;
    if (0x7a6d27 < (int)piVar1) {
      return;
    }
  }
  (&DAT_007a6cb8)[iVar2] = param_1;
  return;
}


