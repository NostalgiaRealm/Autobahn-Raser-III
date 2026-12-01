
/* ==== FUN_0052cc60 @ 0052cc60 ==== 
 * signature: undefined __fastcall FUN_0052cc60(int param_1)
 * body: 0052cc60-0052ccb5
 */

void __fastcall FUN_0052cc60(int param_1)

{
  int *piVar1;
  int *piVar2;
  
  piVar2 = *(int **)(param_1 + 0x168);
  if (piVar2 == (int *)0x0) {
    *(undefined4 *)(param_1 + 0x168) = 0;
    return;
  }
  do {
    if ((LPVOID)piVar2[0x13] != (LPVOID)0x0) {
      FUN_005a95cc((LPVOID)piVar2[0x13]);
      piVar2[0x13] = 0;
    }
    piVar1 = (int *)*piVar2;
    if (piVar2 != (int *)0x0) {
      FUN_0052cbe0((int)piVar2);
      FUN_00599079(piVar2);
    }
    piVar2 = piVar1;
  } while (piVar1 != (int *)0x0);
  *(undefined4 *)(param_1 + 0x168) = 0;
  return;
}


