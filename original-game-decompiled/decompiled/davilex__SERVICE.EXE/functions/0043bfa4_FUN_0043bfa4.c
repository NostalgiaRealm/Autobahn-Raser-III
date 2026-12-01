
/* ==== FUN_0043bfa4 @ 0043bfa4 ==== 
 * signature: undefined __register FUN_0043bfa4(int param_1, int param_2)
 * body: 0043bfa4-0043bfea
 */

void FUN_0043bfa4(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = FUN_0043bf34(param_1);
  if (-1 < iVar3) {
    piVar1 = *(int **)(*(int *)(param_1 + 0x44) + 0x24);
    iVar2 = piVar1[2];
    if (param_2 < 0) {
      param_2 = 0;
    }
    if (iVar2 <= param_2) {
      param_2 = iVar2 + -1;
    }
    if (iVar3 != param_2) {
      FUN_00411d60(piVar1,iVar3);
      FUN_00411f94(*(int **)(*(int *)(param_1 + 0x44) + 0x24),param_2,param_1);
    }
  }
  return;
}


