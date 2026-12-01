
/* ==== FUN_00438204 @ 00438204 ==== 
 * signature: undefined __register FUN_00438204(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 00438204-00438248
 */

void FUN_00438204(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar1 = FUN_0043561c(param_1);
  if (-1 < iVar1 + -1) {
    iVar3 = 0;
    do {
      piVar2 = (int *)FUN_004355e0(param_1,iVar3);
      FUN_00403398(piVar2,param_2,param_3);
      iVar3 = iVar3 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return;
}


