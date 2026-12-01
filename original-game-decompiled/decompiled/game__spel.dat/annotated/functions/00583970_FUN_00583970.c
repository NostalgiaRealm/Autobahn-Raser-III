
/* ==== FUN_00583970 @ 00583970 ==== 
 * signature: undefined __cdecl FUN_00583970(int param_1)
 * body: 00583970-005839aa
 */

void __cdecl FUN_00583970(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  
  if (param_1 != 0) {
    puVar2 = (undefined4 *)(param_1 + 4);
    piVar1 = *(int **)(param_1 + 4);
    while (piVar1 != (int *)0x0) {
      puVar2 = puVar2 + 1;
      if ((piVar1[5] & 0x10000000U) == 0) {
        FUN_0055c500(piVar1);
        FUN_0055ae20(piVar1);
      }
      piVar1 = (int *)*puVar2;
    }
  }
  return;
}


