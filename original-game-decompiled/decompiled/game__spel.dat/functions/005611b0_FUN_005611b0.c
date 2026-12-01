
/* ==== FUN_005611b0 @ 005611b0 ==== 
 * signature: undefined __cdecl FUN_005611b0(int param_1)
 * body: 005611b0-005611db
 */

void __cdecl FUN_005611b0(int param_1)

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


