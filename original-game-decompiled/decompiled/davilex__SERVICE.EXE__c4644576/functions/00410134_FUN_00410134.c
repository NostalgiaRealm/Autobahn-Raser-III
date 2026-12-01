
/* ==== FUN_00410134 @ 00410134 ==== 
 * signature: undefined __register FUN_00410134(int * param_1, int param_2, VARIANT * param_3)
 * body: 00410134-00410171
 */

void FUN_00410134(int *param_1,int param_2,VARIANT *param_3)

{
  code *pcVar1;
  VARIANT *pVVar2;
  
  pVVar2 = *(VARIANT **)(param_2 + 0x10);
  if (*(VARIANT **)(param_2 + 0x10) == (VARIANT *)&DAT_80000000) {
    pVVar2 = param_3;
  }
  pcVar1 = *(code **)(param_2 + 4);
  if (*(byte *)(param_2 + 7) != 0xff) {
    if (0xfd < *(byte *)(param_2 + 7)) {
      (**(code **)((int)(short)pcVar1 + *param_1))();
      return;
    }
    (*pcVar1)(param_1,pVVar2);
    return;
  }
  FUN_00410120(param_3,(VARIANTARG *)((int)param_1 + ((uint)pcVar1 & 0xffffff)));
  return;
}


