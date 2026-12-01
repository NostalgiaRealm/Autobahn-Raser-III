
/* ==== FUN_00565870 @ 00565870 ==== 
 * signature: undefined __cdecl FUN_00565870(int * param_1, int param_2, int param_3)
 * body: 00565870-005658fe
 */

void __cdecl FUN_00565870(int *param_1,int param_2,int param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  
  FUN_00577b80(DAT_007a739c,5,(int)param_1,param_2,param_3);
  for (piVar1 = param_1; (piVar1 != (int *)0x0 && (piVar1[0xc] != 0)); piVar1 = (int *)piVar1[0xc])
  {
    FUN_005773d0(DAT_007a739c,5,piVar1,param_3);
  }
  if (param_2 != 0) {
    puVar2 = (undefined4 *)(param_2 + 4);
    piVar1 = *(int **)(param_2 + 4);
    while (piVar1 != (int *)0x0) {
      puVar2 = puVar2 + 1;
      FUN_005773d0(DAT_007a739c,5,piVar1,param_3);
      piVar1 = (int *)*puVar2;
    }
  }
  FUN_00578c70(DAT_007a739c,5,(int)param_1,param_2,param_3);
  return;
}


