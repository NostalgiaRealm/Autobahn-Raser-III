
/* ==== FUN_00440b70 @ 00440b70 ==== 
 * signature: undefined FUN_00440b70(void)
 * body: 00440b70-00440bb5
 */

void FUN_00440b70(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x58) != 0) {
    iVar2 = FUN_00440ae0(*(int *)(param_1 + 0x58));
    if (param_2 < 0) {
      param_2 = 0;
    }
    if (iVar2 <= param_2) {
      param_2 = iVar2 + -1;
    }
    iVar2 = FUN_00440b58(param_1);
    if (param_2 != iVar2) {
      piVar1 = *(int **)(param_1 + 0x58);
      FUN_00440e74(piVar1,param_1);
      FUN_00440c7c(piVar1,param_2,param_1);
    }
  }
  return;
}


