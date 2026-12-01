
/* ==== FUN_00442d44 @ 00442d44 ==== 
 * signature: undefined FUN_00442d44(void)
 * body: 00442d44-00442d89
 */

void FUN_00442d44(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x58) != 0) {
    iVar2 = FUN_00442cc4(*(int *)(param_1 + 0x58));
    if (param_2 < 0) {
      param_2 = 0;
    }
    if (iVar2 <= param_2) {
      param_2 = iVar2 + -1;
    }
    iVar2 = FUN_00442d2c(param_1);
    if (param_2 != iVar2) {
      piVar1 = *(int **)(param_1 + 0x58);
      FUN_00443014(piVar1,param_1);
      FUN_00442e50(piVar1,param_2,param_1);
    }
  }
  return;
}


