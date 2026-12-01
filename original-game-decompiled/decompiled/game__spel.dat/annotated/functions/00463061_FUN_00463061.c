
/* ==== FUN_00463061 @ 00463061 ==== 
 * signature: undefined4 __cdecl FUN_00463061(undefined4 param_1, int param_2)
 * body: 00463061-004630b7
 */

undefined4 __cdecl FUN_00463061(undefined4 param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  longlong lVar4;
  
  if (param_2 != 0) {
    piVar2 = *(int **)(param_2 + 0x78);
    while (piVar2 != (int *)0x0) {
      piVar1 = (int *)piVar2[1];
      FUN_00462f70(piVar2,param_2);
      piVar2 = piVar1;
    }
    FUN_00462c00();
    lVar4 = __ftol();
    iVar3 = (int)lVar4 + *(int *)(param_2 + 0x84);
    if (0 < iVar3) {
      do {
        FUN_00462db0(param_2);
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
    return 1;
  }
  return 0;
}


