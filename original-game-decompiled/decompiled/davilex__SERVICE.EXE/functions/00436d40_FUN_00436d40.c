
/* ==== FUN_00436d40 @ 00436d40 ==== 
 * signature: undefined __register FUN_00436d40(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 00436d40-00436d84
 */

void FUN_00436d40(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar1 = FUN_004343b8(param_1);
  if (-1 < iVar1 + -1) {
    iVar3 = 0;
    do {
      piVar2 = (int *)FUN_0043437c(param_1,iVar3);
      FUN_004033fc(piVar2,param_2,param_3);
      iVar3 = iVar3 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return;
}


