
/* ==== FUN_004d40d4 @ 004d40d4 ==== 
 * signature: undefined __register FUN_004d40d4(int * param_1)
 * body: 004d40d4-004d410b
 */

void FUN_004d40d4(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  if (*param_1 != 0) {
    iVar2 = *(int *)(*param_1 + 8);
    if (-1 < iVar2 + -1) {
      iVar3 = 0;
      do {
        piVar1 = (int *)FUN_00411edc((int *)*param_1,iVar3);
        FUN_00403220(piVar1);
        iVar3 = iVar3 + 1;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
    FUN_00403220((int *)*param_1);
    *param_1 = 0;
  }
  return;
}


