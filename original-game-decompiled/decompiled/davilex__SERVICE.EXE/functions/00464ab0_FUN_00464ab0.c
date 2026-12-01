
/* ==== FUN_00464ab0 @ 00464ab0 ==== 
 * signature: undefined FUN_00464ab0(void)
 * body: 00464ab0-00464b08
 */

void FUN_00464ab0(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = FUN_00411f74(*(int *)(param_1 + 4),param_2);
  if (-1 < iVar2) {
    iVar1 = (*(int **)(param_1 + 4))[2];
    if (param_3 < 0) {
      param_3 = 0;
    }
    if (iVar1 <= param_3) {
      param_3 = iVar1 + -1;
    }
    if (iVar2 != param_3) {
      FUN_00411d60(*(int **)(param_1 + 4),iVar2);
      FUN_00411f94(*(int **)(param_1 + 4),param_3,param_2);
      FUN_004656b4(param_2,1);
      FUN_004646f0(param_1);
    }
  }
  return;
}


