
/* ==== FUN_005af717 @ 005af717 ==== 
 * signature: undefined4 __cdecl FUN_005af717(int param_1)
 * body: 005af717-005af73b
 */

undefined4 __cdecl FUN_005af717(int param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = 0;
  piVar1 = &DAT_00623460;
  do {
    if (*piVar1 == param_1) {
      return *(undefined4 *)(iVar2 * 8 + 0x623464);
    }
    piVar1 = piVar1 + 2;
    iVar2 = iVar2 + 1;
  } while ((int)piVar1 < 0x623538);
  return 0;
}


